/*
 * XREFs of ?GetDpiOverrideRange@CDisplayData@@QEAAJHPEAU_DPI_OVERRIDE_RANGE@@@Z @ 0x1800C9D8C
 * Callers:
 *     ?_Initialize@DisplayDPIOverride@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800C55B0 (-_Initialize@DisplayDPIOverride@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 *     ?_FlashText@CMonitorElement@DataModel@SystemSettings@@AEAAXPEAUHWND__@@PEBG@Z @ 0x1800D1850 (-_FlashText@CMonitorElement@DataModel@SystemSettings@@AEAAXPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CBB08 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800D13C4 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 */

__int64 __fastcall CDisplayData::GetDpiOverrideRange(CDisplayData *this, int a2, struct _DPI_OVERRIDE_RANGE *a3)
{
  struct _ViewData *v5; // rax
  __int64 v6; // r8
  unsigned __int32 DeviceInfo; // eax
  int v9; // eax
  int v10; // ecx
  DISPLAYCONFIG_DEVICE_INFO_HEADER requestPacket; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+44h] [rbp-1Ch]
  int v13; // [rsp+4Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = 0;
  v5 = CDisplayData::_ViewDataFromViewIndex(this, a2, (bool)a3);
  v6 = *((_QWORD *)this + 7);
  requestPacket.type = -3;
  requestPacket.size = 32;
  requestPacket.adapterId = *(LUID *)(v6 + 72LL * *((int *)v5 + 3));
  requestPacket.id = *(_DWORD *)(v6 + 72LL * *((int *)v5 + 3) + 8);
  DeviceInfo = DisplayConfigGetDeviceInfo(&requestPacket);
  if ( DeviceInfo )
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             (void *)0x15B,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
             (const char *)DeviceInfo,
             0);
  v9 = v13;
  *(_QWORD *)a3 = v12;
  *((_DWORD *)a3 + 2) = v9;
  v10 = *(_DWORD *)a3;
  if ( *((_DWORD *)a3 + 1) > *(_DWORD *)a3 )
    v10 = *((_DWORD *)a3 + 1);
  if ( v10 < v9 )
    v9 = v10;
  *((_DWORD *)a3 + 1) = v9;
  return 0LL;
}
