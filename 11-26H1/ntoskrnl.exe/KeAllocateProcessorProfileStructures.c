/*
 * XREFs of KeAllocateProcessorProfileStructures
 * Callers:
 *     EmonCompleteInitializeProfiling
 * Callees:
 *     KiIsIntelPebsSupported
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MmAllocateIndependentPages
 *     MmCreateShadowMapping
 *     MmDeleteShadowMapping
 *     MmFreeIndependentPages
 */

__int64 __fastcall KeAllocateProcessorProfileStructures(
        unsigned int a1,
        __int64 a2,
        _PROCESSOR_PROFILE_CONTROL_AREA **a3,
        char a4)
{
  __int64 v5; // r12
  unsigned __int8 CurrentIrql; // si
  int v8; // r11d
  struct _KPRCB *CurrentPrcb; // rcx
  char v11; // r13
  __int64 v12; // rbx
  void *IndependentPages; // rax
  unsigned __int64 v14; // rbp
  unsigned int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // r8
  _PROCESSOR_PROFILE_CONTROL_AREA *v18; // rax
  __int64 v19; // rdx
  _PROCESSOR_PROFILE_CONTROL_AREA *i; // r8
  __int64 v21; // rcx
  __int64 v22; // rax

  v5 = a1;
  CurrentIrql = KeGetCurrentIrql();
  v8 = 0;
  if ( !a4 )
  {
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    CurrentPrcb->ProcessorProfileControlArea = *a3;
    CurrentPrcb->ProfileEventIndexAddress = &(*a3)->RawBuffer + 5;
    if ( KiIrqlFlags != v8 )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    return 0LL;
  }
  *a3 = 0LL;
  v11 = 0;
  v12 = (a2 + 160) * a1;
  if ( KiKvaShadow )
  {
    v12 = (v12 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  }
  IndependentPages = (void *)MmAllocateIndependentPages(v12, 0);
  v14 = (unsigned __int64)IndependentPages;
  if ( IndependentPages )
  {
    memset_0(IndependentPages, 0, v12);
    if ( KiKvaShadow )
    {
      if ( !(unsigned int)MmCreateShadowMapping(v14, v12) )
      {
        v15 = -1073741670;
        goto LABEL_28;
      }
      v11 = 1;
    }
    CurrentIrql = KeGetCurrentIrql();
    v16 = 2LL;
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    if ( KiIsIntelPebsSupported(KeGetCurrentPrcb(), v16) )
    {
      v18 = *(_PROCESSOR_PROFILE_CONTROL_AREA **)(v17 + 36696);
      if ( v18 )
      {
        *a3 = v18;
        v15 = -1073741302;
      }
      else
      {
        v19 = 0LL;
        for ( i = (_PROCESSOR_PROFILE_CONTROL_AREA *)(a2 * v5 + v14);
              (unsigned int)v19 < (unsigned int)v5;
              i[v22].PebsDsSaveArea.As32Bit.PebsGpCounterReset[0] = v14 + v21 )
        {
          v21 = a2 * (unsigned int)v19;
          v22 = v19;
          v19 = (unsigned int)(v19 + 1);
        }
        v14 = 0LL;
        *a3 = i;
        v15 = 0;
      }
    }
    else
    {
      v15 = -1073741637;
    }
    goto LABEL_28;
  }
  v15 = -1073741801;
LABEL_28:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v14 )
  {
    if ( v11 )
    {
      MmDeleteShadowMapping(v14, v12);
    }
    MmFreeIndependentPages(v14, v12);
  }
  return v15;
}
