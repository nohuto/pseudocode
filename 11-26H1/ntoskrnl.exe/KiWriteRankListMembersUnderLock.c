/*
 * XREFs of KiWriteRankListMembersUnderLock
 * Callers:
 *     KiCompleteKernelInit
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall KiWriteRankListMembersUnderLock(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 i; // r10
  unsigned __int8 result; // al

  for ( i = 0; i < 0x40u; ++i )
  {
    result = i;
    if ( _bittest64(&a3, i) )
    {
      result = *(_BYTE *)(a2 + i);
      *(_BYTE *)(i + a1) = result;
    }
  }
  return result;
}
