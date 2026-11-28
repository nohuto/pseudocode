/*
 * XREFs of ?_ReleaseItems@CItemThumbnail@@AEAAXXZ @ 0x1800CE474
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1800CE210 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ??1CItemThumbnail@@AEAA@XZ @ 0x1803DFC10 (--1CItemThumbnail@@AEAA@XZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180077E34 (DSA_DestroyCallback.c)
 *     ?FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z @ 0x1801CD0C8 (-FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x18023F120 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CItemThumbnail::_ReleaseItems(CItemThumbnail *this)
{
  struct _DSA *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  unsigned int v5; // edx
  int v6; // r8d
  CThumbnailLookupTable *v7; // rcx

  v2 = (struct _DSA *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, ITEM_ENTRY::DestroyCB, 0LL);
    *((_QWORD *)this + 10) = 0LL;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
  {
    v3 = *((_QWORD *)this + 14);
    if ( v3 )
    {
      *((_QWORD *)this + 14) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    v4 = *((_QWORD *)this + 15);
    if ( v4 )
    {
      *((_QWORD *)this + 15) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  ILFree(*((LPITEMIDLIST *)this + 8));
  v7 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  if ( v7 )
    CThumbnailLookupTable::FreeImageForItem(v7, v5, v6);
}
