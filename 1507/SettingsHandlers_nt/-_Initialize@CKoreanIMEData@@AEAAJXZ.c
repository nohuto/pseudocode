/*
 * XREFs of ?_Initialize@CKoreanIMEData@@AEAAJXZ @ 0x180109910
 * Callers:
 *     ?CreateInstance@CKoreanIMEData@@SAJPEAPEAV1@@Z @ 0x18010097C (-CreateInstance@CKoreanIMEData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180107230 (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x180107DA8 (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z @ 0x180107F60 (-_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z.c)
 *     ?_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z @ 0x18010811C (-_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CKoreanIMEData::_Initialize(CKoreanIMEData *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  int v4; // esi
  unsigned int v5; // edx
  __int64 v6; // r14
  unsigned int v8; // [rsp+80h] [rbp+38h] BYREF
  DWORD v9; // [rsp+88h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+90h] [rbp+48h] BYREF
  int TlsValue; // [rsp+98h] [rbp+50h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v9 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v9 = __g_tracingTlsSlot;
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
        0x8Eu,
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
        0x8Eu,
        &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
        &asc_180274330[479LL - v3],
        this);
  }
  *(_WORD *)this = 256;
  *((_DWORD *)this + 1) = 0;
  *((_WORD *)this + 4) = 256;
  v4 = _CreateSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\KOR", &hKey);
  if ( v4 >= 0 )
  {
    if ( (int)_GetBoolValueInSubKey(
                L"Software\\Policies\\Microsoft\\InputMethod\\Settings\\KOR",
                L"UseKorDblTap",
                (bool *)&v8) >= 0 )
      *((_BYTE *)this + 8) = 1;
    RegCloseKey(hKey);
    v4 = _CreateSubKey(L"Software\\Microsoft\\IME\\15.0\\IMEKR", &hKey);
    if ( v4 >= 0 )
    {
      if ( (int)_GetBoolValueInSubKey(
                  L"Software\\Policies\\Microsoft\\InputMethod\\Settings\\KOR",
                  L"EnableExtendedHanja",
                  (bool *)&v8) >= 0 )
        *(_BYTE *)this = 1;
      if ( (int)_GetBoolValueInHKEY(hKey, L"KSC5657", (bool *)&v8) >= 0 )
        *((_BYTE *)this + 1) = v8;
      if ( (int)_GetDWORDValueInHKEY(hKey, L"InputMethod", &v8) >= 0 )
      {
        if ( v8 )
        {
          if ( v8 == 1 )
          {
            *((_DWORD *)this + 1) = 1;
          }
          else if ( v8 == 2 )
          {
            *((_DWORD *)this + 1) = 2;
          }
        }
        else
        {
          *((_DWORD *)this + 1) = 0;
        }
      }
      v4 = 0;
      RegCloseKey(hKey);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x8Fu,
      &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
      &asc_180274330[v6],
      this,
      v4,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
  return (unsigned int)v4;
}
