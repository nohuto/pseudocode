/*
 * XREFs of ?_Initialize@CCHSPinyinIMEData@@AEAAJXZ @ 0x180108860
 * Callers:
 *     ?CreateInstance@CCHSPinyinIMEData@@SAJPEAPEAV1@@Z @ 0x1800FFE08 (-CreateInstance@CCHSPinyinIMEData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEA_N0@Z @ 0x1800E0F70 (-GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEA_N0@Z.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180107230 (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x180107DA8 (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z @ 0x180107F60 (-_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z.c)
 *     ?_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z @ 0x18010811C (-_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCHSPinyinIMEData::_Initialize(CCHSPinyinIMEData *this)
{
  int *Value; // rdi
  bool v3; // si
  unsigned int v4; // ecx
  int v5; // r14d
  int v6; // ecx
  bool *v7; // r8
  unsigned int v8; // edx
  __int64 v9; // r15
  HKEY hKey; // [rsp+30h] [rbp-20h] BYREF
  int TlsValue; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h]
  int *v14; // [rsp+48h] [rbp-8h]
  bool v15; // [rsp+90h] [rbp+40h] BYREF
  char v16; // [rsp+98h] [rbp+48h] BYREF
  unsigned int v17; // [rsp+A0h] [rbp+50h] BYREF
  DWORD v18; // [rsp+A8h] [rbp+58h] BYREF

  v13 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  v3 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Cu,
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
        0x5Cu,
        &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
        &asc_180274330[479LL - v4],
        this);
  }
  *(_DWORD *)this = 0;
  *((_WORD *)this + 2) = 257;
  *((_BYTE *)this + 6) = 0;
  *((_QWORD *)this + 1) = 967LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 257;
  *((_DWORD *)this + 8) = 16842752;
  v16 = 0;
  v5 = _CreateSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", &hKey);
  if ( v5 >= 0 )
  {
    if ( (int)_GetBoolValueInHKEY(hKey, L"Enable Double Pinyin", &v15) >= 0 )
      *(_DWORD *)this = v15;
    if ( (int)_GetBoolValueInHKEY(hKey, L"Enable Auto Correction", &v15) >= 0 )
      *((_BYTE *)this + 4) = v15;
    if ( (int)_GetBoolValueInHKEY(hKey, L"Expand Double Pinyin", &v15) >= 0 )
      *((_BYTE *)this + 5) = v15;
    if ( (int)_GetBoolValueInHKEY(hKey, L"Enable Fuzzy Input", &v15) >= 0 )
      *((_BYTE *)this + 6) = v15;
    if ( (int)_GetDWORDValueInHKEY(hKey, L"Fuzzy Pair Setting", &v17) >= 0 )
      *((_DWORD *)this + 2) = v17;
    if ( (int)_GetDWORDValueInHKEY(hKey, L"Default Mode", &v17) >= 0 )
    {
      if ( v17 )
      {
        if ( v17 == 1 )
          *((_DWORD *)this + 3) = 1;
      }
      else
      {
        *((_DWORD *)this + 3) = 0;
      }
    }
    if ( (int)_GetDWORDValueInHKEY(hKey, L"English Switch Key", &v17) >= 0 )
    {
      if ( v17 )
      {
        if ( v17 == 1 )
          *((_DWORD *)this + 4) = 1;
      }
      else
      {
        *((_DWORD *)this + 4) = 0;
      }
    }
    if ( (int)_GetDWORDValueInHKEY(hKey, L"Floating Icon Time Key", &v17) >= 0 )
    {
      v6 = 1000;
      if ( v17 == 1000 || (v6 = 3000, v17 == 3000) )
      {
        *((_DWORD *)this + 5) = v6;
      }
      else if ( !v17 )
      {
        *((_DWORD *)this + 5) = 0;
      }
    }
    if ( (int)_GetDWORDValueInHKEY(hKey, L"Output CharSet", &v17) >= 0 )
    {
      if ( v17 )
      {
        if ( v17 == 1 )
          *((_DWORD *)this + 6) = 1;
      }
      else
      {
        *((_DWORD *)this + 6) = 0;
      }
    }
    if ( (int)_GetBoolValueInHKEY(hKey, L"Enable Dynamic Candidate Ranking", &v15) >= 0 )
      *((_BYTE *)this + 28) = v15;
    if ( (int)_GetBoolValueInHKEY(hKey, L"Enable self-learning", &v15) >= 0 )
      *((_BYTE *)this + 29) = v15;
    if ( (int)_GetBoolValueInHKEY(hKey, L"Enable Dynamic Candidate Ranking Backup", &v15) >= 0 )
      *((_BYTE *)this + 35) = v15;
    if ( (int)_GetBoolValueInHKEY(hKey, L"Enable self-learning Backup", &v15) >= 0 )
      *((_BYTE *)this + 34) = v15;
    if ( (int)SpeechPlatform::Settings::GetUserAcceptedPrivacyPolicy((SpeechPlatform::Settings *)&v16, (bool *)&v17, v7) >= 0 )
      *((_BYTE *)this + 33) = v16;
    if ( (int)_GetBoolValueInSubKey(
                L"Software\\Policies\\Microsoft\\InputMethod\\Settings\\Shared",
                L"Enable Cloud Candidate",
                &v15) >= 0 )
    {
      *((_BYTE *)this + 31) = 1;
      *((_BYTE *)this + 32) = v15;
    }
    if ( (int)_GetBoolValueInHKEY(hKey, L"Enable Cloud Candidate", &v15) >= 0 )
      v3 = v15;
    *((_BYTE *)this + 30) = v3;
    RegCloseKey(hKey);
    v5 = 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x5Du,
      &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
      &asc_180274330[v9],
      this,
      v5);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return (unsigned int)v5;
}
