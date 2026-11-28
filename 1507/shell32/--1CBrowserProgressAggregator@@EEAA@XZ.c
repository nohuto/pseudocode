/*
 * XREFs of ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x180079584
 * Callers:
 *     ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x1800796D0 (--_ECBrowserProgressAggregator@@EEAAPEAXI@Z.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180039130 (DSA_DeleteAllItems.c)
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x180077E44 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x1800793F0 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x1800A56A0 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     ?DestroyCallback@?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAAXP6AHPEAUIInfoBarMessage@@PEAX@Z1@Z @ 0x1800A5918 (-DestroyCallback@-$CDPA@UIInfoBarMessage@@V-$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEA.c)
 *     RevokeFromGIT @ 0x1800A593C (RevokeFromGIT.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

void __fastcall CBrowserProgressAggregator::~CBrowserProgressAggregator(CBrowserProgressAggregator *this)
{
  int i; // esi
  _DWORD *v3; // rax
  struct _DSA *v4; // rcx
  struct _DSA *v5; // rcx
  HDPA *v6; // rbx
  struct _DSA *v7; // rcx
  CBrowserProgressAggregatorConnector **ItemPtr; // rbx

  *(_QWORD *)this = &CBrowserProgressAggregator::`vftable'{for `IBrowserProgressSessionProvider'};
  *((_QWORD *)this + 1) = &CBrowserProgressAggregator::`vftable'{for `IBrowserProgressAggregator'};
  DestroyWindow(*((HWND *)this + 9));
  CBrowserProgressAggregator::Reset((CBrowserProgressAggregator *)((char *)this + 8));
  for ( i = 0; ; ++i )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 20);
    if ( v3 )
      LODWORD(v3) = *v3;
    v4 = (struct _DSA *)*((_QWORD *)this + 20);
    if ( i >= (int)v3 )
      break;
    ItemPtr = (CBrowserProgressAggregatorConnector **)g_pfn_DSA_GetItemPtr(v4, i);
    CBrowserProgressAggregatorConnector::Release(*ItemPtr);
    RevokeFromGIT(*((unsigned int *)ItemPtr + 2));
  }
  if ( v4 )
    g_pfn_DSA_DeleteAllItems(v4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  SafeRelease<IUnknown>((char *)this + 64);
  v5 = (struct _DSA *)*((_QWORD *)this + 15);
  if ( v5 )
  {
    DSA_Destroy(v5);
    *((_QWORD *)this + 15) = 0LL;
  }
  CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)this + 19);
  v6 = (HDPA *)((char *)this + 144);
  CDPA<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::DestroyCallback((char *)this + 144);
  v7 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v7 )
  {
    DSA_Destroy(v7);
    *((_QWORD *)this + 20) = 0LL;
  }
  if ( *v6 && !IsProcessShutdownInProgress() )
  {
    if ( *v6 )
    {
      g_pfn_DPA_DestroyCallback(*v6, CQueueItem::AppliesTo, 0LL);
      *v6 = 0LL;
      DPA_Destroy(0LL);
      *v6 = 0LL;
    }
  }
}
