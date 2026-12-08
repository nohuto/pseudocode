/*
 * XREFs of ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z
 * Callers:
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z
 * Callees:
 *     ?_StopTimers@SharingUI@@AEAAXXZ
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z
 *     ?_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z
 *     __security_check_cookie
 *     McTemplateU0z_EventWriteTransfer
 */

void __fastcall SharingUI::_ReportError(__int64 a1, char a2, UINT a3, WCHAR *a4)
{
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  unsigned __int16 v12; // ax
  __int64 v13; // rcx
  __int64 v14; // rsi
  WCHAR *v15; // rdx
  signed int StringWithSourceTitle; // eax
  const wchar_t *v17; // rcx
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  __int64 v20; // r8
  struct DirectUI::Element *v21; // [rsp+40h] [rbp-248h] BYREF
  WCHAR Buffer[256]; // [rsp+50h] [rbp-238h] BYREF

  SharingUI::_StopTimers((SharingUI *)a1);
  v21 = 0LL;
  if ( (a2 & 1) != 0 )
  {
    v8 = StrToID((__int64)L"eMainViewContent");
    Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(a1, v8);
    if ( (int)CDUIResourceManager::CreateElement(
                (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
                L"InlineErrorContainer",
                0LL,
                Descendent,
                0LL,
                &v21) < 0 )
    {
      goto LABEL_17;
    }
    v10 = StrToID((__int64)L"eDescription");
    v11 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v21, v10);
    SharingUI::_UpdateDescription((SharingUI *)a1, v11);
    v12 = StrToID((__int64)L"eInlineErrorText");
    v13 = (__int64)v21;
  }
  else
  {
    v12 = StrToID((__int64)L"eGeneralErrorText");
    v13 = a1;
  }
  v14 = DirectUI::Element::FindDescendent(v13, v12);
  if ( a4 )
  {
    v15 = a4;
  }
  else
  {
    if ( (a2 & 2) != 0 )
    {
      StringWithSourceTitle = GenerateStringWithSourceTitle(
                                *(_DWORD *)(a1 + 328),
                                *(const WCHAR **)(a1 + 264),
                                *(HWND *)(a1 + 240),
                                0,
                                a3,
                                Buffer);
    }
    else
    {
      StringWithSourceTitle = (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, a3, Buffer, 255) - 1) > 0xFE
                            ? 0x8007007A
                            : 0;
    }
    if ( StringWithSourceTitle < 0 )
    {
      goto LABEL_17;
    }
    v15 = Buffer;
  }
  DirectUI::Element::SetContentString(v14, (__int64)v15);
  if ( (a2 & 1) != 0 )
  {
    if ( (int)SharingUI::_TransitionContentTo((SharingUI *)a1, v21) < 0 )
    {
      goto LABEL_17;
    }
    v17 = L"eMainView";
  }
  else
  {
    v17 = L"eGeneralError";
  }
  v18 = StrToID((__int64)v17);
  v19 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(a1, v18);
  LOBYTE(v20) = (a2 & 4) != 0;
  SharingUI::_TransitionViewTo((SharingUI *)a1, v19, v20);
LABEL_17:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    McTemplateU0z_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &PerfTrack_Share_InvokeToErrorShown_Stop,
      *(const wchar_t **)(a1 + 264));
  }
}
