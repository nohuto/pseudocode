/*
 * XREFs of ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z
 * Callers:
 *     ?_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??0CFrameWorkItem@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_EnsureNullSelectCache@CPreviewMetadataInner@@AEAAHPEAUIFrameTaskManager@@@Z
 *     ?_GetNullSelectPropLists@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z
 *     ?SetInfo@CMetadataExtractorWorkItem@@QEAAJPEAVCPreviewMetadataInner@@HPEBG1PEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@HH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CPreviewMetadataInner::_QueueUpExtractionWorkItem(
        CPreviewMetadataInner *this,
        IUnknown *a2,
        unsigned int a3,
        unsigned int a4)
{
  struct IFrameTaskManager *v8; // rdx
  int ServiceObject; // esi
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rdi
  int v12; // ecx
  BOOL v13; // eax
  unsigned __int16 *v15; // [rsp+60h] [rbp-20h] BYREF
  struct _GUID pv; // [rsp+68h] [rbp-18h] BYREF

  *(_QWORD *)pv.Data4 = 0LL;
  ServiceObject = IUnknown_QueryServiceObject(
                    *((struct IUnknown **)this + 27),
                    &IID_IFrameManager,
                    &OID_FrameTaskManager,
                    &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                    (void **)pv.Data4);
  if ( ServiceObject >= 0 )
  {
    if ( (unsigned int)CPreviewMetadataInner::_EnsureNullSelectCache(this, v8) )
    {
      v10 = (unsigned __int16 *)operator new(0xC0uLL);
      v15 = v10;
      v11 = v10;
      if ( v10 )
      {
        memset_0(v10, 0, 0xC0uLL);
        CFrameWorkItem::CFrameWorkItem((CFrameWorkItem *)v11);
        *(_QWORD *)v11 = &CMetadataExtractorWorkItem::`vftable';
        *((_QWORD *)v11 + 8) = 0LL;
        *((_QWORD *)v11 + 9) = 0LL;
        *(_QWORD *)&pv.Data1 = 0LL;
        v15 = 0LL;
        ServiceObject = CPreviewMetadataInner::_GetNullSelectPropLists(this, &pv, (LPVOID *)&v15);
        if ( ServiceObject >= 0 )
        {
          v12 = *((_DWORD *)this + 92);
          v13 = v12 && !a4;
          ServiceObject = CMetadataExtractorWorkItem::SetInfo(
                            (CMetadataExtractorWorkItem *)v11,
                            this,
                            *((_DWORD *)this + 77),
                            v15,
                            *(const unsigned __int16 **)&pv.Data1,
                            *((struct IPropertyStoreCache **)this + 44),
                            a2,
                            a3,
                            a4,
                            *((struct IUnknown **)this + 27),
                            v13,
                            v12);
          if ( ServiceObject >= 0 )
          {
            ServiceObject = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, void *, __int64))(**(_QWORD **)pv.Data4 + 24LL))(
                              *(_QWORD *)pv.Data4,
                              v11,
                              &TOID_PreviewPropertyTask,
                              1LL);
            if ( ServiceObject >= 0 )
            {
              SafeRelease<IUpdatableItemSet>((IUnknown *)this + 45);
              *((_QWORD *)this + 45) = v11;
              (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v11 + 8LL))(v11);
            }
          }
          CoTaskMemFree(*(LPVOID *)&pv.Data1);
          CoTaskMemFree(v15);
        }
        (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( ServiceObject >= 0 )
        {
          goto LABEL_17;
        }
      }
      else
      {
        ServiceObject = -2147024882;
      }
      *((_DWORD *)this + 87) = -1;
      SafeRelease<IUpdatableItemSet>((IUnknown *)this + 44);
    }
LABEL_17:
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)pv.Data4 + 16LL))(*(_QWORD *)pv.Data4);
  }
  return (unsigned int)ServiceObject;
}
