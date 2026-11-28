/*
 * XREFs of ??1CPublishedItem@@EEAA@XZ @ 0x18045A804
 * Callers:
 *     ??_ECPublishedItem@@EEAAPEAXI@Z @ 0x18045A9F8 (--_ECPublishedItem@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

void __fastcall CPublishedItem::~CPublishedItem(CPublishedItem *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CPublishedItem::`vftable'{for `IPublishedItemDescription'};
  *((_QWORD *)this + 1) = &CPublishedItem::`vftable'{for `IResolvableObject'};
  *((_QWORD *)this + 2) = &CPublishedItem::`vftable'{for `IPropertyStoreFactory'};
  *((_QWORD *)this + 3) = &CPublishedItem::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 4) = &CPublishedItem::`vftable'{for `IPublishedDataPrivate'};
  *((_QWORD *)this + 7) = &CPublishedItem::`vftable'{for `IPublishedItemDescriptionPriv'};
  SafeRelease<IShellItemArray>((__int64 *)this + 9);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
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
  CPublishBase::~CPublishBase((CPublishedItem *)((char *)this + 16));
}
