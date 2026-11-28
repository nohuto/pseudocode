/*
 * XREFs of ?PowerChanged@CSlideshow@@QEAAX_K_J@Z @ 0x180164F1C
 * Callers:
 *     ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z @ 0x180507224 (-HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x180165150 (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CSlideshow::PowerChanged(CSlideshow *this, __int64 a2, __int64 a3)
{
  char v3; // di
  unsigned int v4; // esi
  __int64 v6; // rax
  __int64 v7; // rax
  char v8; // al
  LSTATUS ValueW; // eax
  bool v10; // sf
  DWORD v11; // eax
  DWORD v12; // eax
  char v13; // al
  char v14; // al
  DWORD AcValueIndex; // [rsp+40h] [rbp-38h] BYREF
  DWORD pcbData[2]; // [rsp+48h] [rbp-30h] BYREF
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [rsp+50h] [rbp-28h] BYREF

  v3 = *((_BYTE *)this + 56);
  v4 = 0;
  if ( a2 == 18 )
  {
    AcValueIndex = 300000;
    pcbData[0] = 4;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Control Panel\\Personalization\\Desktop Slideshow",
               L"Interval",
               0x10u,
               0LL,
               &AcValueIndex,
               pcbData);
    v10 = ValueW < 0;
    if ( ValueW > 0 )
      v10 = 1;
    if ( v10 )
    {
      v11 = 1800000;
      AcValueIndex = 1800000;
    }
    else
    {
      v11 = AcValueIndex;
    }
    if ( v11 >= 0x493E0 && SetTimer(*((HWND *)this + 3), *((_QWORD *)this + 4), 0x493E0u, 0LL) )
      *((_BYTE *)this + 56) |= 0x10u;
  }
  else
  {
    if ( a2 != 32787 )
      goto LABEL_3;
    v6 = *(_QWORD *)a3 - 0x4119BEF4309DCE9BLL;
    if ( *(_QWORD *)a3 == 0x4119BEF4309DCE9BLL )
      v6 = *(_QWORD *)(a3 + 8) + 0xB0FED04AE57DE67LL;
    if ( v6 )
    {
      v7 = *(_QWORD *)a3 - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
      if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
        v7 = *(_QWORD *)(a3 + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
      if ( !v7 )
      {
        if ( !*(_DWORD *)(a3 + 20) )
        {
          v8 = v3 | 0x40;
LABEL_13:
          *((_BYTE *)this + 56) = v8;
          goto LABEL_3;
        }
        if ( (v3 & 0x40) != 0 )
        {
          v4 = 60000;
          v8 = v3 & 0xBF;
          goto LABEL_13;
        }
      }
    }
    else
    {
      *(_QWORD *)&SystemPowerStatus.ACLineStatus = 0LL;
      SystemPowerStatus.BatteryFullLifeTime = 0;
      if ( GetSystemPowerStatus(&SystemPowerStatus) || ResultFromKnownLastError() >= 0 )
      {
        *(_QWORD *)pcbData = 0LL;
        if ( !PowerGetActiveScheme(0LL, (GUID **)pcbData) )
        {
          AcValueIndex = 0;
          if ( SystemPowerStatus.ACLineStatus )
            v12 = PowerReadACValueIndex(
                    0LL,
                    *(const GUID **)pcbData,
                    &SubGroupOfPowerSettingsGuid,
                    &PowerSettingGuid,
                    &AcValueIndex);
          else
            v12 = PowerReadDCValueIndex(
                    0LL,
                    *(const GUID **)pcbData,
                    &SubGroupOfPowerSettingsGuid,
                    &PowerSettingGuid,
                    &AcValueIndex);
          if ( !v12 )
          {
            v13 = *((_BYTE *)this + 56);
            if ( AcValueIndex )
              v14 = v13 | 4;
            else
              v14 = v13 & 0xFB;
            *((_BYTE *)this + 56) = v14;
          }
          LocalFree(*(HLOCAL *)pcbData);
        }
      }
    }
  }
LABEL_3:
  if ( v3 != *((_BYTE *)this + 56) )
    CSlideshow::_LightRefresh(this, v4);
}
