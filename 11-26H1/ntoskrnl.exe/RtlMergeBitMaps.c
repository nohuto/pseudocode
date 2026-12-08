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

__int64 __fastcall RtlMergeBitMaps(RTL_BITMAP *a1, unsigned int *a2)
{
  __int64 result; // rax
  unsigned int SizeOfBitMap; // r10d
  unsigned int *Buffer; // r8
  __int64 v5; // r9

  result = *a2;
  SizeOfBitMap = a1->SizeOfBitMap;
  if ( a1->SizeOfBitMap >= (unsigned int)result )
  {
    SizeOfBitMap = *a2;
  }
  if ( SizeOfBitMap )
  {
    for ( result = 0LL; ; result = (unsigned int)(result + 1) )
    {
      Buffer = a1->Buffer;
      v5 = (unsigned int)result;
      if ( SizeOfBitMap < 0x20 )
      {
        break;
      }
      Buffer[result] |= *(_DWORD *)(*((_QWORD *)a2 + 1) + 4 * result);
      SizeOfBitMap -= 32;
      if ( !SizeOfBitMap )
      {
        return result;
      }
    }
    result = *((_QWORD *)a2 + 1);
    Buffer[v5] |= *(_DWORD *)(result + 4 * v5) & ((1LL << SizeOfBitMap) - 1);
  }
  return result;
}
