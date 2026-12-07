/*
 * XREFs of KsepDbQueryRegistryDeviceDataList
 * Callers:
 *     KseQueryDeviceDataList
 * Callees:
 *     KsepPoolAllocatePaged
 *     KsepPoolFreePaged
 *     KsepRegistryCloseKey
 *     KsepRegistryEnumValue
 *     KsepRegistryOpenKey
 *     KsepRegistryQueryKeyInformation
 *     KsepStringFree
 *     KsepStringTransform
 *     memmove
 */

__int64 __fastcall KsepDbQueryRegistryDeviceDataList(_WORD *a1, char *a2, unsigned int a3, _DWORD *a4)
{
  int v5; // ebx
  PVOID Paged; // r14
  __int64 v7; // rdi
  char *v8; // r12
  ULONG i; // r15d
  NTSTATUS v10; // eax
  size_t v11; // rbx
  HANDLE KeyHandle; // [rsp+30h] [rbp-30h] BYREF
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp-28h] BYREF
  SIZE_T v15; // [rsp+40h] [rbp-20h] BYREF
  size_t Size; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h] BYREF
  _WORD *v18; // [rsp+58h] [rbp-8h]

  v17 = 0LL;
  v18 = 0LL;
  KeyHandle = 0LL;
  NumberOfBytes = 0LL;
  v15 = 0LL;
  Size = 0LL;
  v5 = KsepStringTransform((__int64)&v17, a1);
  if ( v5 >= 0 )
  {
    if ( (int)KsepRegistryOpenKey(
                L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Compatibility\\Device",
                v18,
                &KeyHandle) >= 0 )
    {
      v5 = KsepRegistryQueryKeyInformation(KeyHandle, &NumberOfBytes, &v15);
      if ( v5 >= 0 )
      {
        Paged = KsepPoolAllocatePaged(NumberOfBytes);
        if ( Paged )
        {
          if ( KsepPoolAllocatePaged(v15) )
          {
            v7 = 0LL;
            v8 = a2;
            for ( i = 0; ; ++i )
            {
              v10 = KsepRegistryEnumValue(KeyHandle, i, NumberOfBytes, Paged, (__int64 *)&Size);
              v5 = v10;
              if ( v10 == STATUS_NO_MORE_ENTRIES )
              {
                break;
              }
              if ( v10 < 0 )
              {
                goto LABEL_18;
              }
              v11 = Size;
              v7 = (unsigned int)(Size + v7);
              if ( (unsigned int)v7 <= a3 )
              {
                memmove(v8, Paged, Size);
                v8 += v11;
              }
            }
            *a4 = v7 + 2;
            if ( v7 + 2 <= (unsigned __int64)a3 )
            {
              v5 = 0;
              *(_WORD *)&a2[2 * ((unsigned __int64)(unsigned int)v7 >> 1)] = 0;
            }
            else
            {
              v5 = -1073741789;
            }
          }
          else
          {
            v5 = -1073741801;
          }
LABEL_18:
          KsepPoolFreePaged(Paged);
        }
        else
        {
          v5 = -1073741801;
        }
      }
    }
    else
    {
      v5 = -1073741275;
    }
    if ( KeyHandle )
    {
      KsepRegistryCloseKey(KeyHandle);
    }
  }
  KsepStringFree((__int64)&v17);
  return (unsigned int)v5;
}
