/*
 * XREFs of ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180274754
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180274EF8 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x1801C5988 (-WinRtPlacementToFlyoutPlacement@@YA-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
 *     ??$As@UIObjectWithWindowRect@@@?$ComPtr@UILauncherUIOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindowRect@@@WRL@Microsoft@@@Details@12@@Z @ 0x180270BB0 (--$As@UIObjectWithWindowRect@@@-$ComPtr@UILauncherUIOptions@System@Windows@@@WRL@Microsoft@@QEBA.c)
 *     ?_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AEAA_NXZ @ 0x1802745F8 (-_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AEAA_NXZ.c)
 *     ?_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback@CImmersiveOpenWithUI@@AEAAJPEAUtagRECT@@PEAW4DISPLAY_DEVICE_TYPE@@@Z @ 0x180276A7C (-_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback@CImmersiveOpenWithUI@@AEAAJPEAUt.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndPositionPopup(CImmersiveOpenWithUI *this)
{
  char v2; // si
  HRESULT v3; // edi
  bool v4; // r13
  __int32 v5; // r15d
  const WCHAR *FileNameW; // rax
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rdx
  unsigned int v10; // r12d
  LPVOID v11; // rsi
  __int64 v12; // rdi
  LPVOID v13; // rsi
  unsigned int *v14; // rbx
  unsigned int v15; // r9d
  int v16; // ecx
  int v17; // eax
  int v18; // ebx
  int v19; // eax
  LANGID UserDefaultUILanguage; // ax
  LONG left; // eax
  LONG v22; // eax
  int v23; // eax
  LANGID v24; // ax
  bool v25; // zf
  __int32 v26; // eax
  LONG v27; // eax
  LPVOID v28; // rsi
  char v30; // [rsp+38h] [rbp-D0h]
  __int64 v31; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD v32[2]; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A8h] BYREF
  int v36; // [rsp+68h] [rbp-A0h] BYREF
  int v37; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v38; // [rsp+70h] [rbp-98h] BYREF
  _DWORD v39[2]; // [rsp+78h] [rbp-90h] BYREF
  float v40[2]; // [rsp+80h] [rbp-88h] BYREF
  struct tagRECT v41; // [rsp+88h] [rbp-80h] BYREF
  float v42; // [rsp+98h] [rbp-70h] BYREF
  float v43; // [rsp+9Ch] [rbp-6Ch]
  __int128 v44; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v45[2]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR Filename[264]; // [rsp+C8h] [rbp-40h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = 1;
  v30 = 1;
  v3 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v3 >= 0 )
  {
    v4 = 0;
    v5 = 2;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      FileNameW = PathFindFileNameW(Filename);
      v4 = CompareStringOrdinal(FileNameW, -1, L"OPENWITH.EXE", -1, 1) == 2;
    }
    if ( *((_QWORD *)this + 26) )
    {
      if ( (*((_BYTE *)this + 428) & 1) == 0
        && (*((_BYTE *)this + 408) & 0x12) == 0
        && CImmersiveOpenWithUI::_CaptureHintAppInfoAndReportIfPresent((HSTRING *)this) )
      {
        *((_DWORD *)this + 107) |= 0x20u;
      }
      v7 = *((_QWORD *)this + 26);
      v31 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 80LL))(v7, &v31);
      if ( v3 >= 0 && v31 )
      {
        v38 = 0LL;
        v44 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<Windows::System::ILauncherUIOptions>::As<IObjectWithWindowRect>(&v31, &v38) < 0
          || (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v38 + 32LL))(v38, &v44) < 0 )
        {
          v3 = -2147467259;
        }
        else
        {
          *((_DWORD *)this + 103) = 1;
          if ( v4 )
            nNumerator = GetScaleFactorForDevice(1LL);
          v8 = v31;
          v34 = 0LL;
          v45[0] = 0LL;
          v45[1] = 0LL;
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v34);
          if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, &v34) >= 0
            && v34
            && (*(int (__fastcall **)(__int64, float *))(*(_QWORD *)v34 + 48LL))(v34, &v42) >= 0 )
          {
            v9 = *((_QWORD *)this + 6);
            v30 = 0;
            v42 = v42 + (float)(int)v44;
            v43 = v43 + (float)SDWORD1(v44);
            ScaleAndMapRelativeRectForDevice(1LL, v9, &v42, v45);
            if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v31 + 80LL))(v31, &v37) < 0 )
              v10 = 1;
            else
              v10 = WinRtPlacementToFlyoutPlacement(v37);
            v11 = ppv;
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 8);
            v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD *, _QWORD, char *))(*(_QWORD *)v11 + 48LL))(
                   v11,
                   *((_QWORD *)this + 6),
                   v45,
                   v10,
                   (char *)this + 64);
          }
          else
          {
            v12 = v31;
            v35 = 0LL;
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v35);
            v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, &v35);
            if ( v3 >= 0 )
            {
              if ( v35 )
              {
                v30 = 0;
                v3 = (*(__int64 (__fastcall **)(__int64, float *))(*(_QWORD *)v35 + 48LL))(v35, v40);
                if ( v3 >= 0 )
                {
                  v13 = ppv;
                  v39[0] = v44 + (int)v40[0];
                  v39[1] = DWORD1(v44) + (int)v40[1];
                  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 8);
                  v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _DWORD *, char *))(*(_QWORD *)v13 + 64LL))(
                         v13,
                         *((_QWORD *)this + 6),
                         v39,
                         (char *)this + 64);
                }
              }
            }
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v35);
          }
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v34);
          v2 = v30;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    }
    if ( v3 >= 0 && v2 )
    {
      v14 = (unsigned int *)((char *)this + 412);
      CImmersiveOpenWithUI::_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback(
        this,
        &v41,
        (enum DISPLAY_DEVICE_TYPE *)this + 103);
      if ( v4 )
        nNumerator = GetScaleFactorForDevice(*v14);
      ScaleRelativePixelsForDevice(*v14);
      v16 = *((_DWORD *)this + 102);
      v18 = v17;
      if ( (v16 & 0x12) != 0 && (v16 & 0x10) != 0 )
      {
        v19 = dword_180732184;
        if ( !dword_180732184 )
        {
          UserDefaultUILanguage = GetUserDefaultUILanguage();
          word_180732188 = UserDefaultUILanguage;
          if ( UserDefaultUILanguage && (unsigned int)IsBiDiLocale(UserDefaultUILanguage) )
            v5 = 1;
          _InterlockedExchange(&dword_180732184, v5);
          v19 = dword_180732184;
        }
        if ( v19 == 1 )
          left = v41.left;
        else
          left = v41.right - 1;
        v32[0] = left;
        if ( (int)SHRegGetBOOLWithREGSAM(
                    HKEY_LOCAL_MACHINE,
                    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
                    (const WCHAR *)L"DisplayToastAtBottom",
                    v15,
                    &v36) >= 0
          && v36 )
        {
          v22 = v41.bottom - 1;
        }
        else
        {
          v22 = v41.top + 1;
        }
      }
      else
      {
        v23 = dword_180732184;
        if ( !dword_180732184 )
        {
          v24 = GetUserDefaultUILanguage();
          word_180732188 = v24;
          if ( !v24 || (v25 = (unsigned int)IsBiDiLocale(v24) == 0, v26 = 1, v25) )
            v26 = 2;
          _InterlockedExchange(&dword_180732184, v26);
          v23 = dword_180732184;
        }
        if ( v23 == 1 )
          v27 = v18 + v41.right - v41.left;
        else
          v27 = v41.right - v41.left - v18;
        v32[0] = v41.left + v27 / 2;
        v22 = v41.top + (v41.bottom - v41.top) / 4;
      }
      v28 = ppv;
      v32[1] = v22;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 8);
      v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _DWORD *, char *))(*(_QWORD *)v28 + 64LL))(
             v28,
             0LL,
             v32,
             (char *)this + 64);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
