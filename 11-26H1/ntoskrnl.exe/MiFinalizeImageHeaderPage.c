/*
 * XREFs of MiFinalizeImageHeaderPage
 * Callers:
 *     MiReleaseImageSection
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MI_PAGE_TO_FULL_COLOR
 *     MiCheckSlabPage
 *     MiGetPfnSlabType
 *     MiGetSlabPage
 *     MiGetSubsectionFromPte
 *     MiMakeDemandZeroPte
 *     MiPageToNode
 *     MiReleaseFreshPageAtDpc
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReplaceTransitionPage
 *     MiUseSlabAllocator
 */

__int64 __fastcall MiFinalizeImageHeaderPage(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rdi
  _DWORD *SubsectionFromPte; // rbx
  __int64 v4; // rsi
  __int64 v5; // rbp
  ULONG_PTR v6; // r8
  unsigned int v7; // eax
  unsigned __int8 CurrentIrql; // bl
  __int64 result; // rax
  unsigned int Value; // ebx
  char v11; // r8
  int PfnSlabType; // eax
  __int64 v13; // rax
  unsigned __int64 DemandZeroPte; // rax
  char v15; // al
  unsigned int v16; // eax
  __int64 SlabPage; // rax
  _KSCHEDULING_GROUP_POLICY v18; // [rsp+60h] [rbp+8h] BYREF

  v18.Value = 0;
  v1 = 48 * a1;
  v2 = 48 * a1 - 0x220000000000LL;
  SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v2 + 16));
  v4 = 0LL;
  v5 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 60LL) & 0x3FF));
  v7 = MiPageToNode(v6);
  if ( (unsigned int)MiUseSlabAllocator(v5, SubsectionFromPte, *(_QWORD *)(v2 + 16), v7, (int *)&v18) )
  {
    if ( (*(_QWORD *)(v2 + 40) & 0x20000000000000LL) == 0 )
    {
      Value = v18.Value;
      if ( v18.Value <= 4 && ((unsigned int)MiGetPfnSlabType(v2) == 9 || !MiCheckSlabPage(v2, Value, v11)) )
      {
        v16 = MI_PAGE_TO_FULL_COLOR(v1 / 48);
        SlabPage = MiGetSlabPage(v5, Value, v16, 0, (__int64 *)0xFFFFFFFFFFFFFFFFLL, 0x20000);
        if ( SlabPage != -1 )
        {
          v4 = 48 * SlabPage - 0x220000000000LL;
        }
      }
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v18.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v18);
    }
    while ( *(__int64 *)(v2 + 24) < 0 );
  }
  MiRemoveLockedPageChargeAndDecRef(v2);
  if ( v4 )
  {
    if ( !(unsigned __int16)*(_DWORD *)(v2 + 32) && *(int *)(v2 + 32) >= 0 )
    {
      v15 = *(_BYTE *)(v2 + 34);
      if ( (v15 & 6) != 0 && (v15 & 7u) <= 3 && (unsigned int)MiGetPfnSlabType(v4) != 9 )
      {
        PfnSlabType = MiGetPfnSlabType(v2);
        if ( (unsigned int)MiReplaceTransitionPage(v2, v4, PfnSlabType, 0) )
        {
          *(_QWORD *)(v2 + 16) = 0LL;
          v13 = *(_QWORD *)(v2 + 16);
          if ( v13 )
          {
            DemandZeroPte = v13 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
          }
          else
          {
            DemandZeroPte = MiMakeDemandZeroPte(4);
          }
          *(_QWORD *)(v2 + 16) = DemandZeroPte;
          v4 = v2;
        }
      }
    }
  }
  _InterlockedAnd64((volatile signed __int64 *)(v2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v4 )
  {
    MiReleaseFreshPageAtDpc(v4);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
