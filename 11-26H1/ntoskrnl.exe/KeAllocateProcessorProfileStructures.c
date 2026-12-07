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
  struct _KPRCB *v17; // rcx
  __int64 v18; // r8
  _PROCESSOR_PROFILE_CONTROL_AREA *v19; // rax
  __int64 v20; // rdx
  unsigned __int64 i; // r8
  __int64 v22; // rcx
  __int64 v23; // rax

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
    v17 = KeGetCurrentPrcb();
    if ( KiIsIntelPebsSupported((__int64)v17, v16, (__int64)v17) )
    {
      v19 = *(_PROCESSOR_PROFILE_CONTROL_AREA **)(v18 + 36696);
      if ( v19 )
      {
        *a3 = v19;
        v15 = -1073741302;
      }
      else
      {
        v20 = 0LL;
        for ( i = a2 * v5 + v14; (unsigned int)v20 < (unsigned int)v5; *(_QWORD *)(i + v23 + 32) = v14 + v22 )
        {
          v22 = a2 * (unsigned int)v20;
          v23 = 160 * v20;
          v20 = (unsigned int)(v20 + 1);
        }
        v14 = 0LL;
        *a3 = (_PROCESSOR_PROFILE_CONTROL_AREA *)i;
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
