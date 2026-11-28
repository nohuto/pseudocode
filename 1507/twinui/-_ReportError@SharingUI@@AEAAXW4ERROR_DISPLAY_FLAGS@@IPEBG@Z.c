/*
 * XREFs of ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x180490BC4
 * Callers:
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x18048F69C (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x180469FB0 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x18049147C (-_StopTimers@SharingUI@@AEAAXXZ.c)
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18049154C (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1804916C8 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1804919D0 (-_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall SharingUI::_ReportError(__int64 a1, char a2, UINT a3, WCHAR *a4)
{
  int StringWithSourceTitle; // edi
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v11; // rcx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rcx
  DirectUI::Element *v16; // rbp
  WCHAR *v17; // rdx
  const wchar_t *v18; // rcx
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  struct DirectUI::Element *v21; // [rsp+40h] [rbp-258h] BYREF
  WCHAR Buffer[256]; // [rsp+50h] [rbp-248h] BYREF

  SharingUI::_StopTimers((SharingUI *)a1);
  StringWithSourceTitle = 0;
  v21 = 0LL;
  if ( (a2 & 1) != 0 )
  {
    v9 = StrToID(L"eMainViewContent");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v9);
    StringWithSourceTitle = CDUIResourceManager::CreateElement(
                              (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
                              L"InlineErrorContainer",
                              0LL,
                              Descendent,
                              0LL,
                              &v21);
    if ( StringWithSourceTitle < 0 )
      goto LABEL_22;
    v12 = StrToID(L"eDescription");
    v13 = DirectUI::Element::FindDescendent(v21, v12);
    SharingUI::_UpdateDescription((SharingUI *)a1, v13);
  }
  if ( (a2 & 1) != 0 )
  {
    v14 = StrToID(L"eInlineErrorText");
    v15 = v21;
  }
  else
  {
    v14 = StrToID(L"eGeneralErrorText");
    v15 = (DirectUI::Element *)a1;
  }
  v16 = DirectUI::Element::FindDescendent(v15, v14);
  if ( !a4 )
  {
    if ( (a2 & 2) != 0 )
    {
      StringWithSourceTitle = GenerateStringWithSourceTitle(
                                *(_DWORD *)(a1 + 320),
                                *(const WCHAR **)(a1 + 256),
                                *(HWND *)(a1 + 232),
                                0,
                                a3,
                                (wchar_t *)Buffer);
    }
    else
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, a3, Buffer, 255) - 1) <= 0xFE )
      {
        StringWithSourceTitle = 0;
LABEL_15:
        v17 = Buffer;
        goto LABEL_16;
      }
      StringWithSourceTitle = -2147024774;
    }
    if ( StringWithSourceTitle < 0 )
      goto LABEL_22;
    goto LABEL_15;
  }
  v17 = a4;
LABEL_16:
  DirectUI::Element::SetContentString(v16, (const unsigned __int16 *)v17);
  if ( (a2 & 1) != 0 )
    StringWithSourceTitle = SharingUI::_TransitionContentTo((SharingUI *)a1, v21);
  if ( StringWithSourceTitle >= 0 )
  {
    v18 = L"eMainView";
    if ( (a2 & 1) == 0 )
      v18 = L"eGeneralError";
    v19 = StrToID(v18);
    v20 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v19);
    SharingUI::_TransitionViewTo((SharingUI *)a1, v20, (unsigned __int8)(a2 & 4) >> 2);
  }
LABEL_22:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    Template_z(v11, &PerfTrack_Share_InvokeToErrorShown_Stop, *(const wchar_t **)(a1 + 256));
}
