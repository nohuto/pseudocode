/*
 * XREFs of ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1803DC928
 * Callers:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x180020090 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x180095030 (--0CFrameWorkItem@@QEAA@XZ.c)
 *     IUnknown_QueryServiceObject @ 0x1800BD6D4 (IUnknown_QueryServiceObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SetInfo@CPreviewTitleAreaWorkItem@@QEAAJPEAVCPreviewTitleAreaInner@@PEBGPEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@@Z @ 0x1803DB3BC (-SetInfo@CPreviewTitleAreaWorkItem@@QEAAJPEAVCPreviewTitleAreaInner@@PEBGPEAUIPropertyStoreCache.c)
 *     ?_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z @ 0x1803DBED8 (-_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z.c)
 *     ?_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z @ 0x1803DC4C0 (-_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::_QueueUpExtractionWorkItem(
        CPreviewTitleAreaInner *this,
        IUnknown *a2,
        unsigned int a3,
        unsigned int a4)
{
  struct IFrameTaskManager *v8; // rdx
  int NullSelectTitleString; // ebp
  CFrameWorkItem *v10; // rax
  CFrameWorkItem *v11; // rsi
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  void *v14; // [rsp+48h] [rbp-40h] BYREF

  NullSelectTitleString = IUnknown_QueryServiceObject(
                            *((IUnknown **)this + 26),
                            &IID_IFrameManager,
                            (const struct _GUID *)&OID_FrameTaskManager,
                            &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                            &v14);
  if ( NullSelectTitleString >= 0 )
  {
    if ( CPreviewTitleAreaInner::_EnsureNullSelectCache(this, v8) )
    {
      v10 = (CFrameWorkItem *)operator new((DirectUI *)0xB0, (const struct std::nothrow_t *)&std::nothrow);
      v11 = v10;
      if ( v10 )
      {
        CFrameWorkItem::CFrameWorkItem(v10);
        *(_QWORD *)v11 = &CPreviewTitleAreaWorkItem::`vftable';
        *((_QWORD *)v11 + 8) = 0LL;
        *((_QWORD *)v11 + 9) = 0LL;
      }
      else
      {
        v11 = 0LL;
      }
      if ( v11 )
      {
        NullSelectTitleString = CPreviewTitleAreaInner::_GetNullSelectTitleString(this, (unsigned __int16 **)&pv);
        if ( NullSelectTitleString >= 0 )
        {
          NullSelectTitleString = CPreviewTitleAreaWorkItem::SetInfo(
                                    v11,
                                    this,
                                    (const unsigned __int16 *)pv,
                                    *((struct IPropertyStoreCache **)this + 37),
                                    a2,
                                    a3,
                                    a4,
                                    *((struct IUnknown **)this + 26));
          if ( NullSelectTitleString >= 0 )
          {
            NullSelectTitleString = (*(__int64 (__fastcall **)(void *, CFrameWorkItem *, void *, __int64))(*(_QWORD *)v14 + 24LL))(
                                      v14,
                                      v11,
                                      &TOID_PreviewTitleAreaTask,
                                      1LL);
            if ( NullSelectTitleString >= 0 )
              IUnknown_Set((IUnknown **)this + 38, (IUnknown *)v11);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( NullSelectTitleString >= 0 )
          goto LABEL_15;
      }
      else
      {
        NullSelectTitleString = -2147024882;
      }
      *((_DWORD *)this + 72) = -1;
      SafeRelease<IShellFolder3>((__int64 *)this + 37);
    }
LABEL_15:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)NullSelectTitleString;
}
