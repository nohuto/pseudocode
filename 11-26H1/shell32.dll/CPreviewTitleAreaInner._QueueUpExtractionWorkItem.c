/*
 * XREFs of ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z
 * Callers:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??0CFrameWorkItem@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z
 *     ?_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z
 *     ?SetInfo@CPreviewTitleAreaWorkItem@@QEAAJPEAVCPreviewTitleAreaInner@@PEBGPEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CPreviewTitleAreaInner::_QueueUpExtractionWorkItem(
        struct IUnknown **this,
        IUnknown *a2,
        unsigned int a3,
        unsigned int a4)
{
  struct IFrameTaskManager *v8; // rdx
  int ServiceObject; // edi
  CFrameWorkItem *v10; // rax
  CFrameWorkItem *v11; // rbx
  struct _GUID pv; // [rsp+40h] [rbp-48h] BYREF

  *(_QWORD *)pv.Data4 = 0LL;
  ServiceObject = IUnknown_QueryServiceObject(
                    this[27],
                    &IID_IFrameManager,
                    &OID_FrameTaskManager,
                    &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                    (void **)pv.Data4);
  if ( ServiceObject >= 0 )
  {
    if ( CPreviewTitleAreaInner::_EnsureNullSelectCache((CPreviewTitleAreaInner *)this, v8) )
    {
      v10 = (CFrameWorkItem *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
      *(_QWORD *)&pv.Data1 = v10;
      v11 = v10;
      if ( v10 )
      {
        memset_0(v10, 0, 0xB0uLL);
        CFrameWorkItem::CFrameWorkItem(v11);
        *(_QWORD *)v11 = &CPreviewTitleAreaWorkItem::`vftable';
        *((_QWORD *)v11 + 8) = 0LL;
        *((_QWORD *)v11 + 9) = 0LL;
        *(_QWORD *)&pv.Data1 = 0LL;
        ServiceObject = CPreviewTitleAreaInner::_GetNullSelectTitleString((CPreviewTitleAreaInner *)this, &pv);
        if ( ServiceObject >= 0 )
        {
          ServiceObject = CPreviewTitleAreaWorkItem::SetInfo(
                            v11,
                            (struct CPreviewTitleAreaInner *)this,
                            *(const unsigned __int16 **)&pv.Data1,
                            this[38],
                            a2,
                            a3,
                            a4,
                            this[27]);
          if ( ServiceObject >= 0 )
          {
            ServiceObject = (*(__int64 (__fastcall **)(_QWORD, CFrameWorkItem *, void *, __int64))(**(_QWORD **)pv.Data4
                                                                                                 + 24LL))(
                              *(_QWORD *)pv.Data4,
                              v11,
                              &TOID_PreviewTitleAreaTask,
                              1LL);
            if ( ServiceObject >= 0 )
            {
              IUnknown_Set(this + 39, (IUnknown *)v11);
            }
          }
          CoTaskMemFree(*(LPVOID *)&pv.Data1);
        }
        (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( ServiceObject >= 0 )
        {
          goto LABEL_13;
        }
      }
      else
      {
        ServiceObject = -2147024882;
      }
      *((_DWORD *)this + 74) = -1;
      SafeRelease<IUpdatableItemSet>((IUnknown *)this + 38);
    }
LABEL_13:
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)pv.Data4 + 16LL))(*(_QWORD *)pv.Data4);
  }
  return (unsigned int)ServiceObject;
}
