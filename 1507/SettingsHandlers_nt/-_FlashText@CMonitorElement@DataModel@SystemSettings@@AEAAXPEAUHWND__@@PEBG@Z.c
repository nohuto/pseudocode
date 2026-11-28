/*
 * XREFs of ?_FlashText@CMonitorElement@DataModel@SystemSettings@@AEAAXPEAUHWND__@@PEBG@Z @ 0x1800D1850
 * Callers:
 *     ?IdentifyMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BE5FC (-IdentifyMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetDpiOverrideRange@CDisplayData@@QEAAJHPEAU_DPI_OVERRIDE_RANGE@@@Z @ 0x1800C9D8C (-GetDpiOverrideRange@CDisplayData@@QEAAJHPEAU_DPI_OVERRIDE_RANGE@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMonitorElement::_FlashText(
        SystemSettings::DataModel::CMonitorElement *this,
        HWND a2,
        const unsigned __int16 *a3)
{
  HWND v5; // rcx
  int v6; // r12d
  int v7; // r15d
  int v8; // edi
  int v9; // eax
  LANGID UserDefaultUILanguage; // ax
  __int32 v11; // ebx
  int v12; // ecx
  HWND WindowInBand; // rax
  WCHAR LCData[4]; // [rsp+70h] [rbp-69h] BYREF
  int v15; // [rsp+78h] [rbp-61h] BYREF
  int v16; // [rsp+7Ch] [rbp-5Dh]
  WNDCLASSW WndClass; // [rsp+90h] [rbp-49h] BYREF
  _DWORD v18[4]; // [rsp+E0h] [rbp+7h] BYREF

  if ( a3
    && *a3
    && (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 3) + 240LL))(
         *((_QWORD *)this + 3),
         *((unsigned int *)this + 8),
         0LL,
         1LL) )
  {
    v5 = (HWND)*((_QWORD *)this + 2);
    if ( v5 && IsWindow(v5) )
    {
      DestroyWindow(*((HWND *)this + 2));
      *((_QWORD *)this + 2) = 0LL;
    }
    v6 = 100;
    if ( (int)CDisplayData::GetDpiOverrideRange(
                *((CDisplayData **)this + 3),
                *((_DWORD *)this + 8),
                (struct _DPI_OVERRIDE_RANGE *)&v15) >= 0
      && v16 - v15 < 12 )
    {
      v6 = DesktopScaleFactorsArray[v16 - v15];
    }
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _DWORD *, __int64))(**((_QWORD **)this + 3) + 160LL))(
           *((_QWORD *)this + 3),
           *((unsigned int *)this + 8),
           v18,
           1LL) >= 0 )
    {
      if ( !SystemSettings::DataModel::CMonitorElement::s_fFlashWindowRegistered )
      {
        WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
        WndClass.lpfnWndProc = (WNDPROC)SystemSettings::DataModel::BigNumberWindowProc;
        WndClass.lpszMenuName = 0LL;
        WndClass.lpszClassName = (LPCWSTR)L"MonitorNumberWindow";
        WndClass.hbrBackground = 0LL;
        WndClass.style = 3;
        memset(&WndClass.cbClsExtra, 0, 24);
        RegisterClassW(&WndClass);
        SystemSettings::DataModel::CMonitorElement::s_fFlashWindowRegistered = 1;
      }
      v7 = 50 * v6 / 100;
      v8 = 300 * v6 / 100;
      v9 = dword_180376EB4;
      if ( !dword_180376EB4 )
      {
        UserDefaultUILanguage = GetUserDefaultUILanguage();
        word_180376EB8 = UserDefaultUILanguage;
        v11 = 2;
        if ( UserDefaultUILanguage
          && GetLocaleInfoW(UserDefaultUILanguage, 0x20000070u, LCData, 2) > 0
          && *(_DWORD *)LCData == 1 )
        {
          v11 = 1;
        }
        _InterlockedExchange(&dword_180376EB4, v11);
        v9 = dword_180376EB4;
      }
      if ( v9 == 1 )
        v12 = v18[2] - v8 - v7;
      else
        v12 = v7 + v18[0];
      WindowInBand = (HWND)CreateWindowInBand(
                             128LL,
                             L"MonitorNumberWindow",
                             a3,
                             0x80000000LL,
                             v12,
                             v18[3] - v8 - 48 * v6 / 100,
                             v8,
                             v8,
                             0LL,
                             0LL,
                             0LL,
                             0LL,
                             4);
      *((_QWORD *)this + 2) = WindowInBand;
      if ( WindowInBand )
      {
        SetWindowPos(WindowInBand, (HWND)1, 0, 0, 0, 0, 0x13u);
        ShowWindow(*((HWND *)this + 2), 4);
        UpdateWindow(*((HWND *)this + 2));
        SetTimer(*((HWND *)this + 2), 1uLL, 0x9C4u, 0LL);
      }
    }
  }
}
