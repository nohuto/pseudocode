/*
 * XREFs of MiLockCloneBlockAtDpc
 * Callers:
 *     MiDecrementCloneBlock
 *     MiIncrementCombinedPte
 *     MiReferenceCloneProto
 *     MiWriteSharedDemandZeroPte
 * Callees:
 *     KeYieldProcessorEx
 */

__int64 __fastcall MiLockCloneBlockAtDpc(__int64 a1)
{
  signed __int8 v1; // cf
  __int64 result; // rax
  _KSCHEDULING_GROUP_POLICY v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = _interlockedbittestandset64((volatile signed __int32 *)(a1 + 16), 0x3FuLL);
  v4.Value = 0;
  if ( v1 )
  {
    do
    {
      do
      {
        KeYieldProcessorEx(&v4);
        result = *(_QWORD *)(a1 + 16);
      }
      while ( result < 0 );
    }
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 16), 0x3FuLL) );
  }
  return result;
}
