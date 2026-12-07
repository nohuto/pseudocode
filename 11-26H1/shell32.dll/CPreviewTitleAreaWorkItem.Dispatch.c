/*
 * XREFs of ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z
 *     ?_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0q_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewTitleAreaWorkItem::Dispatch(CPreviewTitleAreaWorkItem *this, __int64 a2, __int64 a3)
{
  int Site; // ebx
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // rbx
  unsigned int v8; // r8d
  unsigned int v9; // eax
  CPreviewTitleAreaWorkItem *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  struct DirectUI::DUIXmlParser *v15; // [rsp+40h] [rbp-48h] BYREF
  int v16; // [rsp+48h] [rbp-40h] BYREF
  __int64 v17; // [rsp+50h] [rbp-38h] BYREF
  int v18; // [rsp+58h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR ppv; // [rsp+60h] [rbp-28h] BYREF

  Site = -2147467259;
  if ( *((_QWORD *)this + 17) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer((__int64)this, &PreviewPane_MetadataExtractorDispatch_Start, a3, 1u, &ppv);
    }
    v17 = *((_QWORD *)this + 17);
    v18 = 0;
    DirectUI::Element::StartDefer(v17, (__int64)&v18);
    if ( *((_QWORD *)this + 10) )
    {
      LOBYTE(v5) = 1;
      DirectUI::Element::DestroyAll(*((_QWORD *)this + 17), v5);
      ppv.Ptr = 0LL;
      Site = IUnknown_GetSite(
               (IUnknown *)((*((_QWORD *)this + 17) + 208LL) & -(__int64)(*((_QWORD *)this + 17) != 0LL)),
               &GUID_00000000_0000_0000_c000_000000000046,
               (void **)&ppv);
      if ( Site >= 0 )
      {
        v15 = 0LL;
        Site = DUI_CreateParserFromResource(
                 (__int64)g_hinst,
                 0x41u,
                 (enum DEVICE_SCALE_FACTOR)1,
                 v6,
                 0LL,
                 (__int64 *)&v15);
        if ( Site >= 0 )
        {
          v7 = *((_QWORD *)this + 17);
          IUnknown_Set((IUnknown **)(v7 + 280), *((IUnknown **)this + 20));
          IUnknown_Set((IUnknown **)(v7 + 288), 0LL);
          v16 = 0;
          Site = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 12) + 24LL))(
                   *((_QWORD *)this + 12),
                   &v16);
          if ( Site >= 0 )
          {
            v8 = *((_DWORD *)this + 43);
            if ( v8 == 1 )
            {
              v9 = CPreviewTitleAreaWorkItem::_AddTitle(
                     this,
                     *((_DWORD *)this + 22) != 0,
                     0,
                     v16,
                     L"PreviewTitle",
                     L"PreviewTitleControl",
                     L"PreviewTitleSpacer",
                     v15);
              CPreviewTitleAreaWorkItem::_AddTitle(
                this,
                *((_DWORD *)this + 22) > 1u,
                v9,
                v16,
                L"PreviewSubTitle",
                L"PreviewSubTitleControl",
                L"PreviewSubTitleSpacer",
                v15);
            }
            else
            {
              Site = s_FillPreviewPaneCount(*((struct DirectUI::Element **)this + 17), *((_DWORD *)this + 42), v8, v15);
              if ( Site >= 0 )
              {
                CPreviewTitleAreaWorkItem::_AddSpacer(
                  v10,
                  *((struct DirectUI::Element **)this + 17),
                  L"PreviewSubTitleSpacer",
                  v15);
              }
            }
          }
          DirectUI::DUIXmlParser::Destroy((__int64)v15);
        }
        (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)ppv.Ptr + 16LL))(ppv.Ptr);
      }
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v17);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwEventWriteTransfer(v11, &PreviewPane_UpdateSelection_Stop, *((unsigned int *)this + 42));
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v12, &PreviewPane_MetadataExtractorDispatch_Stop, v13, 1u, &ppv);
      }
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v17);
  }
  return (unsigned int)Site;
}
