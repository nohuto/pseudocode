/*
 * XREFs of MiModwriterReturnUnusedPages
 * Callers:
 *     MiGatherPagefilePages
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiReturnResident
 *     MiWriteCompletePfn
 */

unsigned __int64 __fastcall MiModwriterReturnUnusedPages(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  unsigned __int64 v6; // rbp
  _QWORD *v7; // r14
  __int64 v8; // r15
  ULONG_PTR v9; // rbx
  unsigned __int8 CurrentIrql; // si
  unsigned __int64 v11; // rdx
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 24);
  v6 = v4 + 8 * (*(unsigned int *)(a1 + 12) + 19LL);
  v7 = (_QWORD *)(v4 + 8 * (*(unsigned int *)(a1 + 8) + 19LL));
  v8 = *(_QWORD *)(*(_QWORD *)(v4 + 64) + 224LL);
  do
  {
    v9 = 48LL * *v7 - 0x220000000000LL;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v4) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
    }
    v13 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v13);
      }
      while ( *(__int64 *)(v9 + 24) < 0 );
    }
    MiWriteCompletePfn(v9, 33, 0LL, a4);
    _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    ++v7;
  }
  while ( (unsigned __int64)v7 < v6 );
  v11 = (unsigned int)(*(_DWORD *)(a1 + 12) - *(_DWORD *)(a1 + 8));
  *(_DWORD *)(a1 + 16) -= v11;
  return MiReturnResident(v8, v11);
}
