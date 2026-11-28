/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VSyncProviderRecycleBinLinks@@$1?g_szSyncProviderLinks@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180115740
 * Callers:
 *     ?CreateInnerObject@SyncProviderRecycleBinsContainer@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180115700 (-CreateInnerObject@SyncProviderRecycleBinsContainer@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x1800A9014 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAK.c)
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z @ 0x180115868 (-CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$FrameModule_CreateImpl@VSyncProviderRecycleBinLinks@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180115918 (--$FrameModule_CreateImpl@VSyncProviderRecycleBinLinks@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEA.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<SyncProviderRecycleBinLinks,&unsigned short const near * const g_szSyncProviderLinks>(
        void **a1)
{
  int WrapperForElement; // ebx
  __int64 v3; // rdx
  const struct _GUID *v4; // rdx
  __int64 v6; // [rsp+28h] [rbp-48h]
  __int64 v7; // [rsp+30h] [rbp-40h]
  struct DirectUI::Element *v8; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v8 = 0LL;
  v9 = 0;
  WrapperForElement = FrameModule_CreateImpl<SyncProviderRecycleBinLinks,0,1,1>(0LL, &v9, &v8);
  if ( WrapperForElement < 0 )
  {
    v3 = 81LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)WrapperForElement);
    return (unsigned int)WrapperForElement;
  }
  WrapperForElement = DUI_CreateElementFromResource(
                        (__int64)g_hinst,
                        68LL,
                        L"SyncProviderRecycleBinLinks",
                        v8,
                        0LL,
                        v6,
                        v7,
                        &v8);
  if ( WrapperForElement < 0 )
  {
    v3 = 83LL;
    goto LABEL_5;
  }
  DirectUI::Element::SetID(v8, L"SyncProviderRecycleBinLinks");
  DirectUI::Element::SetLayoutPos(v8, 4);
  DirectUI::Element::EndDefer(v8, v9);
  WrapperForElement = CreateWrapperForElement(v8, v4, a1);
  if ( WrapperForElement < 0 )
    DirectUI::Element::Destroy(v8, 1);
  return (unsigned int)WrapperForElement;
}
