/*
 * XREFs of ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18026F4D4
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180064C80 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1800240C4 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180024174 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1800243CC (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x18026FD70 (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z.c)
 *     ?GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z @ 0x180503A34 (-GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z @ 0x180503AD0 (-GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z.c)
 *     ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG@Z @ 0x18056F2F8 (-TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG@Z.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeFeedbackApp(CImmersiveHotkeyNotification *this)
{
  HRESULT v2; // ebx
  unsigned __int16 **v3; // r8
  int ScreenshotInstanceFolder; // eax
  unsigned __int16 **v5; // r8
  int NextAvailableScreenshotName; // eax
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  struct _GUID v12; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h]
  __int64 v16; // [rsp+48h] [rbp-B8h]
  LPCWSTR psz[3]; // [rsp+50h] [rbp-B0h] BYREF
  char v18; // [rsp+68h] [rbp-98h]
  struct _GUID v19; // [rsp+70h] [rbp-90h] BYREF
  __int64 v20; // [rsp+80h] [rbp-80h]
  GUID pguid; // [rsp+90h] [rbp-70h] BYREF
  const CHAR *v22[13]; // [rsp+A0h] [rbp-60h] BYREF
  CHAR pszDst[64]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v24; // [rsp+148h] [rbp+48h]
  LPWSTR ppwsz; // [rsp+168h] [rbp+68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v24 = 0LL;
  CExecuteItem::_InitMembers((CExecuteItem *)v22);
  v2 = CImmersiveHotkeyNotification::_PrepareToInvokeApp(
         this,
         (struct CExecuteItem *)v22,
         L"Microsoft.WindowsFeedback_cw5n1h2txyewy!App");
  if ( v2 >= 0 )
  {
    *(_QWORD *)&v12.Data1 = 0LL;
    *(_QWORD *)v12.Data4 = 0LL;
    v13 = 0LL;
    CoCreateGuid(&pguid);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    *(_QWORD *)v12.Data4 = -1LL;
    v13 = -1LL;
    ScreenshotInstanceFolder = FeedbackApp::NativeUtils::GetScreenshotInstanceFolder(
                                 (FeedbackApp::NativeUtils *)&pguid,
                                 &v12,
                                 v3);
    v2 = ScreenshotInstanceFolder;
    if ( ScreenshotInstanceFolder < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x368,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)ScreenshotInstanceFolder);
LABEL_20:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      goto LABEL_21;
    }
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    NextAvailableScreenshotName = FeedbackApp::NativeUtils::GetNextAvailableScreenshotName(
                                    *(FeedbackApp::NativeUtils **)&v12.Data1,
                                    (const unsigned __int16 *)&v14,
                                    v5);
    v2 = NextAvailableScreenshotName;
    if ( NextAvailableScreenshotName < 0 )
    {
      v7 = 876LL;
LABEL_8:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)NextAvailableScreenshotName);
LABEL_19:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      goto LABEL_20;
    }
    NextAvailableScreenshotName = CScreenShooter::TakeSystemScreenshot(0LL, v14);
    v2 = NextAvailableScreenshotName;
    if ( NextAvailableScreenshotName < 0 )
    {
      v7 = 877LL;
      goto LABEL_8;
    }
    memset(psz, 0, sizeof(psz));
    v19 = v12;
    v18 = 0;
    v20 = v13;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (wchar_t **)psz,
           L"CONTEXTUIF:?FolderName=%s",
           &v19);
    v2 = v8;
    if ( v8 >= 0 )
    {
      SHUnicodeToAnsi(L"open", pszDst, 64);
      HIDWORD(v22[0]) |= 0x4000u;
      v22[2] = pszDst;
      v2 = SHStrDupW(psz[0], &ppwsz);
      v22[9] = (const CHAR *)ppwsz;
      if ( v2 < 0 )
      {
        v10 = (unsigned int)v2;
        v9 = 886LL;
LABEL_16:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v9,
          (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          (const char *)v10);
LABEL_18:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)psz);
        goto LABEL_19;
      }
      v8 = CExecuteItem::Execute(v22);
      v2 = v8;
      if ( v8 >= 0 )
      {
        v2 = 0;
        goto LABEL_18;
      }
      v9 = 888LL;
    }
    else
    {
      v9 = 883LL;
    }
    v10 = (unsigned int)v8;
    goto LABEL_16;
  }
LABEL_21:
  CExecuteItem::~CExecuteItem((LPVOID *)v22);
  return (unsigned int)v2;
}
