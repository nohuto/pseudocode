/*
 * XREFs of RtlMergeBitMaps
 * Callers:
 *     CmpFlushHive
 *     HvFoldBackUnreconciledData
 *     HvpPerformLogFileRecovery
 *     HvStoreModifiedData
 *     HvUnCOWReconciledPages
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlMergeBitMaps(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax
  unsigned int v3; // r10d
  __int64 v4; // r8
  __int64 v5; // r9

  result = *a2;
  v3 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 >= (unsigned int)result )
  {
    v3 = *a2;
  }
  if ( v3 )
  {
    for ( result = 0LL; ; result = (unsigned int)(result + 1) )
    {
      v4 = *(_QWORD *)(a1 + 8);
      v5 = (unsigned int)result;
      if ( v3 < 0x20 )
      {
        break;
      }
      *(_DWORD *)(v4 + 4 * result) |= *(_DWORD *)(*((_QWORD *)a2 + 1) + 4 * result);
      v3 -= 32;
      if ( !v3 )
      {
        return result;
      }
    }
    result = *((_QWORD *)a2 + 1);
    *(_DWORD *)(v4 + 4 * v5) |= *(_DWORD *)(result + 4 * v5) & ((1LL << v3) - 1);
  }
  return result;
}
