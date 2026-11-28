/*
 * XREFs of ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x1803119C4
 * Callers:
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x180310454 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 * Callees:
 *     McTemplateU0z_EventWriteTransfer @ 0x1800474DC (McTemplateU0z_EventWriteTransfer.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1800C4518 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1802F4DD0 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x180312014 (-_StopTimers@SharingUI@@AEAAXXZ.c)
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180312084 (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1803122D4 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803126C8 (-_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall SharingUI::_ReportError(__int64 a1, char a2, UINT a3, WCHAR *a4)
{
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rcx
  DirectUI::Element *v14; // rsi
  WCHAR *v15; // rdx
  signed int StringWithSourceTitle; // eax
  const wchar_t *v17; // rcx
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  struct DirectUI::Element *v20; // [rsp+40h] [rbp-248h] BYREF
  WCHAR Buffer[256]; // [rsp+50h] [rbp-238h] BYREF

  SharingUI::_StopTimers((SharingUI *)a1);
  v20 = 0LL;
  if ( (a2 & 1) != 0 )
  {
    v8 = StrToID(L"eMainViewContent");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v8);
    if ( CDUIResourceManager::CreateElement(
           (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
           L"InlineErrorContainer",
           0LL,
           Descendent,
           0LL,
           &v20) < 0 )
      goto LABEL_17;
    v10 = StrToID(L"eDescription");
    v11 = DirectUI::Element::FindDescendent(v20, v10);
    SharingUI::_UpdateDescription((SharingUI *)a1, v11);
    v12 = StrToID(L"eInlineErrorText");
    v13 = v20;
  }
  else
  {
    v12 = StrToID(L"eGeneralErrorText");
    v13 = (DirectUI::Element *)a1;
  }
  v14 = DirectUI::Element::FindDescendent(v13, v12);
  if ( a4 )
  {
    v15 = a4;
  }
  else
  {
    if ( (a2 & 2) != 0 )
      StringWithSourceTitle = GenerateStringWithSourceTitle(
                                *(_DWORD *)(a1 + 328),
                                *(const WCHAR **)(a1 + 264),
                                *(HWND *)(a1 + 240),
                                0,
                                a3,
                                (unsigned __int16 *)Buffer);
    else
      StringWithSourceTitle = (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, a3, Buffer, 255) - 1) > 0xFE
                            ? 0x8007007A
                            : 0;
    if ( StringWithSourceTitle < 0 )
      goto LABEL_17;
    v15 = Buffer;
  }
  DirectUI::Element::SetContentString(v14, (const unsigned __int16 *)v15);
  if ( (a2 & 1) != 0 )
  {
    if ( (int)SharingUI::_TransitionContentTo((SharingUI *)a1, v20) < 0 )
      goto LABEL_17;
    v17 = L"eMainView";
  }
  else
  {
    v17 = L"eGeneralError";
  }
  v18 = StrToID(v17);
  v19 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v18);
  SharingUI::_TransitionViewTo((SharingUI *)a1, v19, (a2 & 4) != 0);
LABEL_17:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0z_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&PerfTrack_Share_InvokeToErrorShown_Stop,
      *(const wchar_t **)(a1 + 264));
}
