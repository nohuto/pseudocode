/*
 * XREFs of ?Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ @ 0x1800A1798
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180039820 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

__int64 __fastcall InputDialCommon::InputDialDeviceObserver::Setup(InputDialCommon::InputDialDeviceObserver *this)
{
  unsigned int ObjectQuery; // ebx
  int v3; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v4[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v5; // [rsp+6Ch] [rbp-94h]
  __int128 v6; // [rsp+7Ch] [rbp-84h]
  __int64 v7; // [rsp+8Ch] [rbp-74h]
  int v8; // [rsp+94h] [rbp-6Ch]
  int v9; // [rsp+98h] [rbp-68h]
  DEVPROPKEY v10; // [rsp+A0h] [rbp-60h]
  int v11; // [rsp+B4h] [rbp-4Ch]
  __int64 v12; // [rsp+B8h] [rbp-48h]
  int v13; // [rsp+C0h] [rbp-40h]
  int v14; // [rsp+C4h] [rbp-3Ch]
  const wchar_t *v15; // [rsp+C8h] [rbp-38h]
  int v16; // [rsp+D0h] [rbp-30h]
  __int128 v17; // [rsp+D8h] [rbp-28h]
  int v18; // [rsp+E8h] [rbp-18h]
  int v19; // [rsp+ECh] [rbp-14h]
  __int64 v20; // [rsp+F0h] [rbp-10h]
  int v21; // [rsp+F8h] [rbp-8h]
  int v22; // [rsp+FCh] [rbp-4h]
  int *v23; // [rsp+100h] [rbp+0h]
  int v24; // [rsp+108h] [rbp+8h]
  int v25; // [rsp+110h] [rbp+10h]
  __int128 v26; // [rsp+114h] [rbp+14h]
  __int128 v27; // [rsp+124h] [rbp+24h]
  __int64 v28; // [rsp+134h] [rbp+34h]
  int v29; // [rsp+13Ch] [rbp+3Ch]

  ObjectQuery = 0;
  if ( !*((_QWORD *)this + 1) )
  {
    v7 = 0LL;
    v8 = 0;
    v10 = DEVPKEY_Device_HardwareIds;
    v15 = L"HID_DEVICE_UP:0001_U:000E";
    v18 = 1;
    v5 = 0LL;
    v23 = &v3;
    v6 = 0LL;
    v28 = 0LL;
    v29 = 0;
    v17 = DEVPKEY_InteractiveControl_DeviceType;
    v22 = 4;
    v3 = 1;
    v4[0] = 0x100000;
    v4[2] = 0;
    v9 = 4096;
    v11 = 0;
    v12 = 0LL;
    v13 = 18;
    v14 = 52;
    v16 = 2;
    v19 = 0;
    v20 = 0LL;
    v21 = 7;
    v24 = 0x200000;
    v25 = 0;
    v26 = 0LL;
    v27 = 0LL;
    ObjectQuery = DevCreateObjectQuery(
                    3LL,
                    1LL,
                    0LL,
                    0LL,
                    4,
                    v4,
                    InputDialCommon::InputDialDeviceObserver::s_DevQueryCallback,
                    this,
                    (char *)this + 8);
  }
  InputDial::InputDialTraceProvider::Info(
    "ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\inputdial\\InputDialCommon.h",
    "na",
    0x184u,
    "InputDialDeviceObserver::Setup: hr=0x%08x",
    ObjectQuery);
  return ObjectQuery;
}
