/*
 * XREFs of ??1CFilterConditionCategorizer@@MEAA@XZ @ 0x1802205B4
 * Callers:
 *     ??_ECTypeListCategorizer@@UEAAPEAXI@Z @ 0x1802207D0 (--_ECTypeListCategorizer@@UEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?DestroyCallback@?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAAXP6AHPEAUIInfoBarMessage@@PEAX@Z1@Z @ 0x1800A5918 (-DestroyCallback@-$CDPA@UIInfoBarMessage@@V-$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEA.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

void __fastcall CFilterConditionCategorizer::~CFilterConditionCategorizer(CFilterConditionCategorizer *this)
{
  HDPA *v2; // rbx

  *(_QWORD *)this = &CFilterConditionCategorizer::`vftable'{for `IItemCategorizer'};
  v2 = (HDPA *)((char *)this + 152);
  *((_QWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  CDPA<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::DestroyCallback((struct _DPA **)this + 19);
  if ( *v2 && !IsProcessShutdownInProgress() && *v2 )
  {
    g_pfn_DPA_DestroyCallback(*v2, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *v2 = 0LL;
    DPA_Destroy(0LL);
    *v2 = 0LL;
  }
  CBaseCategorizer::~CBaseCategorizer(this);
}
