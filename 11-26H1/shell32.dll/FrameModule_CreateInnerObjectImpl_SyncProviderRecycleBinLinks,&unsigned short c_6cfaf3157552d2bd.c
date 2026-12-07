/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VSyncProviderRecycleBinLinks@@$1?g_szSyncProviderLinks@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInnerObject@SyncProviderRecycleBinsContainer@@UEAAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VSyncProviderRecycleBinLinks@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<SyncProviderRecycleBinLinks,&unsigned short const near * const g_szSyncProviderLinks>(
        void **a1)
{
  int WrapperForElement; // ebx
  __int64 v3; // rdx
  const struct _GUID *v4; // rdx
  __int64 v5; // rdx
  __int64 v7; // [rsp+28h] [rbp-48h]
  __int64 v8; // [rsp+30h] [rbp-40h]
  struct DirectUI::Element *v9; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v9 = 0LL;
  v10 = 0;
  WrapperForElement = FrameModule_CreateImpl<SyncProviderRecycleBinLinks,0,1,1>(0LL, (__int64)&v10, (__int64 *)&v9);
  if ( WrapperForElement < 0 )
  {
    v3 = 81LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)WrapperForElement);
    return (unsigned int)WrapperForElement;
  }
  WrapperForElement = DUI_CreateElementFromResource(
                        (__int64)g_hinst,
                        0x44u,
                        (__int64)L"SyncProviderRecycleBinLinks",
                        (__int64)v9,
                        0LL,
                        v7,
                        v8,
                        &v9);
  if ( WrapperForElement < 0 )
  {
    v3 = 83LL;
    goto LABEL_5;
  }
  DirectUI::Element::SetID((__int64)v9, (__int64)L"SyncProviderRecycleBinLinks");
  DirectUI::Element::SetLayoutPos((__int64)v9, 4LL);
  DirectUI::Element::EndDefer((__int64)v9, v10);
  WrapperForElement = CreateWrapperForElement(v9, v4, a1);
  if ( WrapperForElement < 0 )
  {
    LOBYTE(v5) = 1;
    DirectUI::Element::Destroy((__int64)v9, v5);
  }
  return (unsigned int)WrapperForElement;
}
