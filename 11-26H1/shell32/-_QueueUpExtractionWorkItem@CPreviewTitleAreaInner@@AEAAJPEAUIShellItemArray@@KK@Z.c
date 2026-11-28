/*
 * XREFs of ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1800E1CCC
 * Callers:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x1800E2184 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x1800E0A7C (--0CFrameWorkItem@@QEAA@XZ.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x1800E1B94 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?SetInfo@CPreviewTitleAreaWorkItem@@QEAAJPEAVCPreviewTitleAreaInner@@PEBGPEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@@Z @ 0x1800E2788 (-SetInfo@CPreviewTitleAreaWorkItem@@QEAAJPEAVCPreviewTitleAreaInner@@PEBGPEAUIPropertyStoreCache.c)
 *     ?_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z @ 0x18022C1E4 (-_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z.c)
 *     ?_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z @ 0x18022E34C (-_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::_QueueUpExtractionWorkItem(
        CPreviewTitleAreaInner *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int a4)
{
  struct IFrameTaskManager *v8; // rdx
  int NullSelectTitleString; // edi
  void *v10; // rax
  CFrameWorkItem *v11; // rbx
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  void *v14; // [rsp+48h] [rbp-40h] BYREF

  v14 = 0LL;
  NullSelectTitleString = IUnknown_QueryServiceObject(
                            *((struct IUnknown **)this + 27),
                            &IID_IFrameManager,
                            &OID_FrameTaskManager,
                            &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                            &v14);
  if ( NullSelectTitleString >= 0 )
  {
    if ( CPreviewTitleAreaInner::_EnsureNullSelectCache(this, v8) )
    {
      v10 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
      pv = v10;
      v11 = (CFrameWorkItem *)v10;
      if ( v10 )
      {
        memset_0(v10, 0, 0xB0uLL);
        CFrameWorkItem::CFrameWorkItem(v11);
        *(_QWORD *)v11 = &CPreviewTitleAreaWorkItem::`vftable';
        *((_QWORD *)v11 + 8) = 0LL;
        *((_QWORD *)v11 + 9) = 0LL;
        pv = 0LL;
        NullSelectTitleString = CPreviewTitleAreaInner::_GetNullSelectTitleString(this, (unsigned __int16 **)&pv);
        if ( NullSelectTitleString >= 0 )
        {
          NullSelectTitleString = CPreviewTitleAreaWorkItem::SetInfo(
                                    v11,
                                    this,
                                    (const unsigned __int16 *)pv,
                                    *((struct IPropertyStoreCache **)this + 38),
                                    a2,
                                    a3,
                                    a4,
                                    *((struct IUnknown **)this + 27));
          if ( NullSelectTitleString >= 0 )
          {
            NullSelectTitleString = (*(__int64 (__fastcall **)(void *, CFrameWorkItem *, void *, __int64))(*(_QWORD *)v14 + 24LL))(
                                      v14,
                                      v11,
                                      &TOID_PreviewTitleAreaTask,
                                      1LL);
            if ( NullSelectTitleString >= 0 )
              IUnknown_Set((IUnknown **)this + 39, (IUnknown *)v11);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( NullSelectTitleString >= 0 )
          goto LABEL_13;
      }
      else
      {
        NullSelectTitleString = -2147024882;
      }
      *((_DWORD *)this + 74) = -1;
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 38);
    }
LABEL_13:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)NullSelectTitleString;
}
