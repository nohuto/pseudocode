/*
 * XREFs of ExpFindDiskSignature
 * Callers:
 *     ExpConvertSignatureName
 *     ExpCreateOutputEFI
 *     ExpTranslateEfiPath
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpGetPartitionTableInfo
 *     swprintf_s
 *     ZwQuerySystemInformation
 */

NTSTATUS __fastcall ExpFindDiskSignature(_QWORD *a1, _DWORD *a2, unsigned int *a3, _QWORD *a4, _QWORD *a5, char a6)
{
  NTSTATUS result; // eax
  wchar_t *Pool2; // rbp
  unsigned int v9; // esi
  NTSTATUS PartitionTableInfo; // ebx
  PVOID v11; // rcx
  __int64 i; // r9
  char *v13; // rdi
  __int64 v14; // r8
  bool v15; // zf
  PVOID P; // [rsp+20h] [rbp-78h] BYREF
  _QWORD *v17; // [rsp+28h] [rbp-70h]
  _DWORD *v18; // [rsp+30h] [rbp-68h]
  unsigned int *v19; // [rsp+38h] [rbp-60h]
  __int128 SystemInformation; // [rsp+40h] [rbp-58h] BYREF
  __int64 v21; // [rsp+50h] [rbp-48h]

  v19 = a3;
  v18 = a2;
  v17 = a1;
  P = 0LL;
  v21 = 0LL;
  SystemInformation = 0LL;
  result = ZwQuerySystemInformation(SystemDeviceInformation, &SystemInformation, 0x18u, 0LL);
  if ( result >= 0 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x4CuLL, 'rvnE');
    if ( Pool2 )
    {
      v9 = 0;
      if ( !(_DWORD)SystemInformation )
      {
        goto LABEL_9;
      }
      do
      {
        swprintf_s(Pool2, 0x26uLL, L"\\Device\\Harddisk%lu\\Partition0", v9, P);
        PartitionTableInfo = ExpGetPartitionTableInfo(Pool2, &P);
        if ( PartitionTableInfo >= 0 )
        {
          v11 = P;
          if ( *(_DWORD *)P == (a6 == 1) && (a6 == 1 || *((_DWORD *)P + 2) == *(_DWORD *)v17) )
          {
            for ( i = 0LL; (unsigned int)i < *((_DWORD *)P + 1); i = (unsigned int)(i + 1) )
            {
              v13 = (char *)P + 144 * i;
              if ( a6 == 1 )
              {
                v14 = *((_QWORD *)P + 18 * i + 12) - *v17;
                if ( !v14 )
                {
                  v14 = *((_QWORD *)P + 18 * i + 13) - v17[1];
                }
                v15 = v14 == 0;
              }
              else
              {
                v15 = *((_DWORD *)P + 36 * i + 18) == *v18;
              }
              if ( v15 )
              {
                *v18 = *((_DWORD *)v13 + 18);
                *v19 = v9;
                if ( a4 )
                {
                  *a4 = *((_QWORD *)v13 + 7);
                }
                if ( a5 )
                {
                  *a5 = *((_QWORD *)v13 + 8);
                }
                ExFreePoolWithTag(v11, 0);
                goto LABEL_7;
              }
            }
          }
          ExFreePoolWithTag(P, 0);
        }
        ++v9;
      }
      while ( v9 < (unsigned int)SystemInformation );
      if ( PartitionTableInfo >= 0 )
      {
LABEL_9:
        PartitionTableInfo = STATUS_OBJECT_PATH_NOT_FOUND;
      }
LABEL_7:
      ExFreePoolWithTag(Pool2, 0);
      return PartitionTableInfo;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
