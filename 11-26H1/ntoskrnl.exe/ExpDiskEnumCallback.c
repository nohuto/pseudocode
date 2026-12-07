/*
 * XREFs of ExpDiskEnumCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExpGetPartitionTableInfo
 */

char __fastcall ExpDiskEnumCallback(const WCHAR *a1, __int64 a2, __int64 a3)
{
  char v4; // di
  NTSTATUS PartitionTableInfo; // eax
  PVOID v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  PVOID P; // [rsp+40h] [rbp+18h] BYREF

  P = 0LL;
  v4 = 0;
  PartitionTableInfo = ExpGetPartitionTableInfo(a1, &P);
  v6 = P;
  if ( PartitionTableInfo >= 0 && *(_DWORD *)P == 1 )
  {
    v7 = 0LL;
    while ( (unsigned int)v7 < *((_DWORD *)P + 1) )
    {
      v8 = *((_QWORD *)P + 18 * v7 + 12) - **(_QWORD **)a3;
      if ( !v8 )
      {
        v8 = *((_QWORD *)P + 18 * v7 + 13) - *(_QWORD *)(*(_QWORD *)a3 + 8LL);
      }
      v7 = (unsigned int)(v7 + 1);
      if ( !v8 )
      {
        *(_DWORD *)(a3 + 8) = v7;
        v4 = 1;
        *(_BYTE *)(a3 + 12) = 1;
        break;
      }
    }
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return v4;
}
