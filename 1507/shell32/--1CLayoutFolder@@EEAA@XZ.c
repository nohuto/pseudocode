/*
 * XREFs of ??1CLayoutFolder@@EEAA@XZ @ 0x1802CFD84
 * Callers:
 *     ??_GCLayoutFolder@@EEAAPEAXI@Z @ 0x1802CFF50 (--_GCLayoutFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ??1?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@MEAA@XZ @ 0x18043594C (--1-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@MEAA@XZ.c)
 */

void __fastcall CLayoutFolder::~CLayoutFolder(CLayoutFolder *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CLayoutFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CLayoutFolder::`vftable'{for `CItemIDFactory<NSITEM,3203132928>'};
  *((_QWORD *)this + 4) = &CLayoutFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 5) = &CLayoutFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 6) = &CLayoutFolder::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 7) = &CLayoutFolder::`vftable'{for `IRootAndRelativeParsingFolder'};
  *((_QWORD *)this + 8) = &CLayoutFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 9) = &CLayoutFolder::`vftable'{for `ISearchBoxSettings'};
  *((_QWORD *)this + 10) = &CLayoutFolder::`vftable'{for `IPageInputParams'};
  CoTaskMemFree(*((LPVOID *)this + 13));
  CoTaskMemFree(*((LPVOID *)this + 357));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 80);
  SafeRelease<IShellItemArray>((__int64 *)this + 90);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 358);
  v2 = (struct _DPA *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, DPA_DeleteCB<CRecycleBinData>, 0LL);
    *((_QWORD *)this + 12) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 352));
  CoTaskMemFree(*((LPVOID *)this + 353));
  CoTaskMemFree(*((LPVOID *)this + 81));
  CoTaskMemFree(*((LPVOID *)this + 82));
  CoTaskMemFree(*((LPVOID *)this + 83));
  CoTaskMemFree(*((LPVOID *)this + 84));
  if ( *((_QWORD *)this + 12) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v3 = (struct _DPA *)*((_QWORD *)this + 12);
      if ( v3 )
      {
        g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
        *((_QWORD *)this + 12) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 12) = 0LL;
      }
    }
  }
  CItemIDFactory<NSITEM,3203132928>::~CItemIDFactory<NSITEM,3203132928>((char *)this + 16);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
