/*
 * XREFs of MiConvertSmallPageRangeToLarge
 * Callers:
 *     MiDeleteSubsectionLargePages
 *     MiFindLargePageMemory
 *     MiFreeLargePageMemory
 *     MiFreeMdlPageRun
 *     MiInitializeMdlBatchPages
 *     MiRebuildLargePage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiConvertLockedSmallPageToLarge
 */

__int64 __fastcall MiConvertSmallPageRangeToLarge(__int64 a1, int a2)
{
  char v2; // r15
  __int64 v3; // rdi
  unsigned __int64 v4; // rbp
  __int64 v5; // rcx
  _BOOL8 v6; // r12
  unsigned __int64 v7; // r14
  char v8; // si
  unsigned __int8 CurrentIrql; // r13
  unsigned __int64 v10; // rbx
  unsigned int v11; // edi
  unsigned __int64 i; // rax
  __int64 result; // rax
  int v14; // edx
  unsigned __int8 v15; // di
  _KSCHEDULING_GROUP_POLICY v17; // [rsp+68h] [rbp+10h] BYREF
  __int64 *v18; // [rsp+70h] [rbp+18h]

  v2 = a2;
  v3 = a1;
  v4 = 48 * a1 - 0x220000000000LL;
  v5 = MiPageSizes[a2];
  v6 = (*(_BYTE *)(v4 + 34) & 7) != 6;
  v18 = &MiPageSizes[a2];
  v7 = 48 * (v3 + v5) - 0x220000000000LL;
  v8 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v10 = v4;
  if ( v4 < v7 )
  {
    do
    {
      v11 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v11 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v11);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v10 + 24) < 0 );
      }
      MiConvertLockedSmallPageToLarge(v10, v4, v2, v6);
      _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (v8 & 0xF) == 0 && CurrentIrql < 2u && KeShouldYieldProcessor() )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        v15 = KeGetCurrentIrql();
        if ( v15 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v14) = 2;
          KiRaiseIrqlProcessIrqlFlags(v15, v14);
        }
        CurrentIrql = v15;
      }
      ++v8;
      v10 += 48LL;
    }
    while ( v10 < v7 );
    v3 = a1;
  }
  v17.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v17);
    }
    while ( *(__int64 *)(v4 + 24) < 0 );
  }
  for ( i = v4; i < 48 * (v3 + *v18) - 0x220000000000LL; i += 48LL )
  {
    if ( (*(_DWORD *)(i + 32) & 0x40000000) != 0 )
    {
      *(_QWORD *)(v4 + 40) |= 0x20000000000uLL;
      break;
    }
  }
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
