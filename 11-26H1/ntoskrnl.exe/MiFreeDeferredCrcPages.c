/*
 * XREFs of MiFreeDeferredCrcPages
 * Callers:
 *     MiSharePagesYield
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiBadShareCount
 *     MiPfnShareCountIsZero
 */

__int64 __fastcall MiFreeDeferredCrcPages(_QWORD *a1)
{
  unsigned __int8 CurrentIrql; // si
  __int64 result; // rax
  unsigned __int64 v4; // rbx
  __int64 v5; // rax
  _KSCHEDULING_GROUP_POLICY v6; // [rsp+30h] [rbp+8h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  while ( 1 )
  {
    a1 = (_QWORD *)*a1;
    if ( !a1 )
    {
      break;
    }
    v4 = a1[2];
    v6.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v6);
      }
      while ( *(__int64 *)(v4 + 24) < 0 );
    }
    *(_DWORD *)(v4 + 32) = *(_DWORD *)(v4 + 32) & 0xFFF8FFFF | 0x60000;
    if ( (*(_BYTE *)(v4 + 34) & 7) != 6 )
    {
      MiBadShareCount(v4);
    }
    v5 = (*(_QWORD *)(v4 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
    *(_QWORD *)(v4 + 24) = v5 ^ (v5 ^ *(_QWORD *)(v4 + 24)) & 0xC000000000000000uLL;
    if ( !v5 )
    {
      MiPfnShareCountIsZero(v4, 0LL);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
