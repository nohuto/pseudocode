/*
 * XREFs of MiUnlockMirrorWritePages
 * Callers:
 *     MiWriteBrownPages
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiRemoveLockedPageChargeAndDecRef
 */

__int64 __fastcall MiUnlockMirrorWritePages(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rbp
  unsigned __int8 CurrentIrql; // di
  int v6; // edx
  unsigned __int8 v7; // cl
  __int64 result; // rax
  _KSCHEDULING_GROUP_POLICY v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = 48 * a1 - 0x220000000000LL;
  v4 = 48 * (a2 + a1) - 0x220000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  do
  {
    v9.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v9);
      }
      while ( *(__int64 *)(v3 + 24) < 0 );
    }
    MiRemoveLockedPageChargeAndDecRef(v3);
    _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v3 += 48LL;
    if ( (++v2 & 0x3F) == 0 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      v7 = KeGetCurrentIrql();
      if ( v7 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v6) = 2;
        KiRaiseIrqlProcessIrqlFlags(v7, v6);
      }
    }
  }
  while ( v3 < v4 );
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
