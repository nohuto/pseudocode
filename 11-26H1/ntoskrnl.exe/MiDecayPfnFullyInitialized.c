/*
 * XREFs of MiDecayPfnFullyInitialized
 * Callers:
 *     MiDecommitPages
 *     MiDecommitPagesTail
 *     MiDeleteVaTail
 *     MiFinishHardFault
 *     MiWalkEntireImage
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiActivateDecayNode
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall MiDecayPfnFullyInitialized(PSLIST_ENTRY ListEntry, __int64 a2)
{
  unsigned __int8 CurrentIrql; // di
  int v4; // esi
  __int64 result; // rax
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  if ( (_DWORD)a2 )
  {
    CurrentIrql = 17;
    v6 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&ListEntry[1].Next + 2, 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v6);
      }
      while ( *((__int64 *)&ListEntry[1].Next + 1) < 0 );
    }
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    a2 = 2LL;
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v6 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&ListEntry[1].Next + 2, 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v6);
      }
      while ( *((__int64 *)&ListEntry[1].Next + 1) < 0 );
    }
  }
  if ( ((__int64)ListEntry[2].Next & 0x8000000) != 0 )
  {
    v4 = MiActivateDecayNode((unsigned __int64)ListEntry);
  }
  else
  {
    v4 = 0;
  }
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)&ListEntry[1].Next + 1, 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql <= 1u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  if ( !v4 )
  {
    return (__int64)RtlpInterlockedPushEntrySList(&ListHead, ListEntry);
  }
  return result;
}
