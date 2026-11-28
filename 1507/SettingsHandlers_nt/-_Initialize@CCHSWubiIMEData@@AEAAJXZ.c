/*
 * XREFs of ?_Initialize@CCHSWubiIMEData@@AEAAJXZ @ 0x180108C44
 * Callers:
 *     ?CreateInstance@CCHSWubiIMEData@@SAJPEAPEAV1@@Z @ 0x1800FFF94 (-CreateInstance@CCHSWubiIMEData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180107230 (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x180107DA8 (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z @ 0x18010811C (-_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCHSWubiIMEData::_Initialize(CCHSWubiIMEData *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  int v4; // esi
  int v5; // ecx
  unsigned int v6; // edx
  __int64 v7; // r14
  unsigned int v9; // [rsp+80h] [rbp+38h] BYREF
  DWORD v10; // [rsp+88h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+90h] [rbp+48h] BYREF
  int TlsValue; // [rsp+98h] [rbp+50h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v10 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v10 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Au,
        &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Au,
        &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
        &asc_180274330[479LL - v3],
        this);
  }
  *(_WORD *)this = 256;
  *((_BYTE *)this + 2) = 1;
  *((_DWORD *)this + 1) = 0;
  v4 = _CreateSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", &hKey);
  if ( v4 >= 0 )
  {
    if ( (int)_GetBoolValueInHKEY(hKey, L"Wubi Single Char Candidate", (bool *)&v9) >= 0 )
      *(_BYTE *)this = v9;
    if ( (int)_GetBoolValueInHKEY(hKey, L"Wubi Candidate Encoding", (bool *)&v9) >= 0 )
      *((_BYTE *)this + 1) = v9;
    if ( (int)_GetBoolValueInHKEY(hKey, L"Wubi Beep Enable", (bool *)&v9) >= 0 )
      *((_BYTE *)this + 2) = v9;
    if ( (int)_GetDWORDValueInHKEY(hKey, L"Floating Icon Time Key", &v9) >= 0 )
    {
      v5 = 1000;
      if ( v9 == 1000 || (v5 = 3000, v9 == 3000) )
      {
        *((_DWORD *)this + 1) = v5;
      }
      else if ( !v9 )
      {
        *((_DWORD *)this + 1) = 0;
      }
    }
    RegCloseKey(hKey);
    v4 = 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x6Bu,
      &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
      &asc_180274330[v7],
      this,
      v4,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v10);
  return (unsigned int)v4;
}
