/*
 * XREFs of ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1803DA290
 * Callers:
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803D7AB0 (-OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1803D979C (-_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x180095030 (--0CFrameWorkItem@@QEAA@XZ.c)
 *     IUnknown_QueryServiceObject @ 0x1800BD6D4 (IUnknown_QueryServiceObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SetInfo@CMetadataExtractorWorkItem@@QEAAJPEAVCPreviewMetadataInner@@HPEBG1PEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@HH@Z @ 0x1803D7D60 (-SetInfo@CMetadataExtractorWorkItem@@QEAAJPEAVCPreviewMetadataInner@@HPEBG1PEAUIPropertyStoreCac.c)
 *     ?_EnsureNullSelectCache@CPreviewMetadataInner@@AEAAHPEAUIFrameTaskManager@@@Z @ 0x1803D8F38 (-_EnsureNullSelectCache@CPreviewMetadataInner@@AEAAHPEAUIFrameTaskManager@@@Z.c)
 *     ?_GetNullSelectPropLists@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z @ 0x1803D99B8 (-_GetNullSelectPropLists@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z.c)
 */

__int64 __fastcall CPreviewMetadataInner::_QueueUpExtractionWorkItem(
        CPreviewMetadataInner *this,
        IUnknown *a2,
        unsigned int a3,
        unsigned int a4)
{
  struct IFrameTaskManager *v8; // rdx
  int NullSelectPropLists; // ebp
  CFrameWorkItem *v10; // rax
  CFrameWorkItem *v11; // rsi
  int v12; // ecx
  BOOL v13; // eax
  unsigned __int16 *v15; // [rsp+60h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-40h] BYREF
  void *v17; // [rsp+70h] [rbp-38h] BYREF

  NullSelectPropLists = IUnknown_QueryServiceObject(
                          *((IUnknown **)this + 26),
                          &IID_IFrameManager,
                          (const struct _GUID *)&OID_FrameTaskManager,
                          &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                          &v17);
  if ( NullSelectPropLists >= 0 )
  {
    if ( (unsigned int)CPreviewMetadataInner::_EnsureNullSelectCache(this, v8) )
    {
      v10 = (CFrameWorkItem *)DirectUI::HAllocAndZero((DirectUI *)0xC0);
      v11 = v10;
      if ( v10 )
      {
        CFrameWorkItem::CFrameWorkItem(v10);
        *(_QWORD *)v11 = &CMetadataExtractorWorkItem::`vftable';
        *((_QWORD *)v11 + 8) = 0LL;
        *((_QWORD *)v11 + 9) = 0LL;
      }
      else
      {
        v11 = 0LL;
      }
      if ( v11 )
      {
        NullSelectPropLists = CPreviewMetadataInner::_GetNullSelectPropLists(this, (unsigned __int16 **)&pv, &v15);
        if ( NullSelectPropLists >= 0 )
        {
          v12 = *((_DWORD *)this + 90);
          v13 = v12 && !a4;
          NullSelectPropLists = CMetadataExtractorWorkItem::SetInfo(
                                  v11,
                                  this,
                                  *((_DWORD *)this + 75),
                                  v15,
                                  (const unsigned __int16 *)pv,
                                  *((struct IPropertyStoreCache **)this + 43),
                                  a2,
                                  a3,
                                  a4,
                                  *((struct IUnknown **)this + 26),
                                  v13,
                                  v12);
          if ( NullSelectPropLists >= 0 )
          {
            NullSelectPropLists = (*(__int64 (__fastcall **)(void *, CFrameWorkItem *, void *, __int64))(*(_QWORD *)v17 + 24LL))(
                                    v17,
                                    v11,
                                    &TOID_PreviewPropertyTask,
                                    1LL);
            if ( NullSelectPropLists >= 0 )
            {
              SafeRelease<IUpdatableItemSet>((__int64 *)this + 44);
              *((_QWORD *)this + 44) = v11;
              (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v11 + 8LL))(v11);
            }
          }
          CoTaskMemFree(pv);
          CoTaskMemFree(v15);
        }
        (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( NullSelectPropLists >= 0 )
          goto LABEL_19;
      }
      else
      {
        NullSelectPropLists = -2147024882;
      }
      *((_DWORD *)this + 85) = -1;
      SafeRelease<IShellFolder3>((__int64 *)this + 43);
    }
LABEL_19:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)NullSelectPropLists;
}
