/*
 * XREFs of ??1CBaseCategorizer@@MEAA@XZ @ 0x18051C1F0
 * Callers:
 *     ??1CDetailCategorizer@@MEAA@XZ @ 0x1802204DC (--1CDetailCategorizer@@MEAA@XZ.c)
 *     ??1CFilterConditionCategorizer@@MEAA@XZ @ 0x1802205B4 (--1CFilterConditionCategorizer@@MEAA@XZ.c)
 *     ??1CWeekCategorizer@@EEAA@XZ @ 0x180220640 (--1CWeekCategorizer@@EEAA@XZ.c)
 *     ??_GCRatingsCategorizer@@UEAAPEAXI@Z @ 0x180220790 (--_GCRatingsCategorizer@@UEAAPEAXI@Z.c)
 *     ??_GCWrappedICategorizer@@EEAAPEAXI@Z @ 0x180220850 (--_GCWrappedICategorizer@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800656EC (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?DestroyCallback@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z @ 0x18008BE30 (-DestroyCallback@-$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

void __fastcall CBaseCategorizer::~CBaseCategorizer(CBaseCategorizer *this, __int64 a2)
{
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CBaseCategorizer::`vftable'{for `IItemCategorizer'};
  *((_QWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  CByteHashTable::_RemoveCallback((CBaseCategorizer *)((char *)this + 64), a2, 0LL, 0LL);
  CDSA_Base<CONTROLPANELTASK>::DestroyCallback(
    (struct _DSA **)this + 15,
    (int (__stdcall *)(void *, void *))CMultipleValues::s_ClearPropVariant);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 13);
  if ( *((_QWORD *)this + 16) && !IsProcessShutdownInProgress() )
  {
    v3 = (struct _DPA *)*((_QWORD *)this + 16);
    if ( v3 )
    {
      g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      *((_QWORD *)this + 16) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)this + 16) = 0LL;
    }
  }
}
