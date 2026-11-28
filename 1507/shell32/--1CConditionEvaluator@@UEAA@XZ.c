/*
 * XREFs of ??1CConditionEvaluator@@UEAA@XZ @ 0x180518E70
 * Callers:
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x1804FACA4 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ??_ECConditionEvaluator@@UEAAPEAXI@Z @ 0x180518F40 (--_ECConditionEvaluator@@UEAAPEAXI@Z.c)
 *     DoesItemMatchCondition_NoShell32 @ 0x18051B028 (DoesItemMatchCondition_NoShell32.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

void __fastcall CConditionEvaluator::~CConditionEvaluator(CConditionEvaluator *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CConditionEvaluator::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 1);
  SafeRelease<IShellItemArray>((__int64 *)this + 2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  SafeRelease<IShellItemArray>((__int64 *)this + 5);
  SafeRelease<IShellFolder3>((__int64 *)this + 6);
  if ( *((_QWORD *)this + 11) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v2 = (struct _DPA *)*((_QWORD *)this + 11);
      if ( v2 )
      {
        g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
        *((_QWORD *)this + 11) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 11) = 0LL;
      }
    }
  }
  if ( *((_QWORD *)this + 10) && !IsProcessShutdownInProgress() )
  {
    v3 = (struct _DPA *)*((_QWORD *)this + 10);
    if ( v3 )
    {
      g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
      *((_QWORD *)this + 10) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)this + 10) = 0LL;
    }
  }
}
