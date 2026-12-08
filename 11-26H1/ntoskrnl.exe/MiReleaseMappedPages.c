/*
 * XREFs of MiReleaseMappedPages
 * Callers:
 *     MiBuildMappedClusterFillMdl
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiReleaseWriteInProgressCharges
 *     MiWriteCompletePfn
 */

void __fastcall MiReleaseMappedPages(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  __int64 v3; // rbp
  __int64 v4; // r12
  _QWORD *v5; // r15
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // r14
  ULONG_PTR v8; // rbx
  unsigned __int8 CurrentIrql; // si
  _KSCHEDULING_GROUP_POLICY v11; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 40);
  v3 = a2;
  v4 = a1;
  if ( v2 >= 0x1000 )
  {
    v5 = (_QWORD *)(a2 + 48);
    v6 = (unsigned __int64)v2 >> 12;
    if ( v6 )
    {
      v7 = (unsigned __int64)v2 >> 12;
      do
      {
        v8 = 48LL * *v5 - 0x220000000000LL;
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
        v11.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v11);
          }
          while ( *(__int64 *)(v8 + 24) < 0 );
        }
        MiWriteCompletePfn(v8, 129);
        _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( CurrentIrql < 2u )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
        }
        ++v5;
        --v7;
      }
      while ( v7 );
      v4 = a1;
    }
    *(_DWORD *)(v3 + 40) = 0;
    MiReleaseWriteInProgressCharges(v4, v6, 1);
  }
}
