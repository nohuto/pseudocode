/*
 * XREFs of ?_ReadInProfileList@CFakeRegistryProfileHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x180095760
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ?InternalClose@?$HandleT@URegistryHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800900C0 (-InternalClose@-$HandleT@URegistryHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@.c)
 *     ?_AddProfileToCachedList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@IEAAJAEBUPROFILE_INFO@23@@Z @ 0x180093C28 (-_AddProfileToCachedList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@IEAAJAEBUPROFI.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CFakeRegistryProfileHelper::_ReadInProfileList(
        SystemSettings::DataModel::CFakeRegistryProfileHelper *this)
{
  _DWORD *Value; // rdi
  unsigned int v3; // ecx
  LSTATUS v4; // eax
  signed int v5; // ebx
  PVOID *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rdx
  DWORD v9; // r14d
  LSTATUS v10; // eax
  int v11; // ebx
  unsigned int v12; // edx
  __int64 v13; // rdx
  const char *v14; // r9
  USHORT v15; // dx
  LSTATUS ValueW; // eax
  unsigned int v17; // edx
  __int64 v18; // rdx
  unsigned int v19; // edx
  __int64 v20; // rdx
  unsigned int v21; // edx
  __int64 v22; // rdx
  unsigned int v23; // edx
  __int64 v24; // rsi
  int LastError; // eax
  PHKEY phkResult; // [rsp+28h] [rbp-E0h]
  PHKEY phkResulta; // [rsp+28h] [rbp-E0h]
  LPWSTR lpClass; // [rsp+30h] [rbp-D8h]
  __int64 v30; // [rsp+48h] [rbp-C0h] BYREF
  void **v31; // [rsp+50h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-A8h] BYREF
  int pvData; // [rsp+64h] [rbp-A4h] BYREF
  DWORD cchName; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD TlsValue[3]; // [rsp+70h] [rbp-98h] BYREF
  wchar_t v37[8]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 v38[256]; // [rsp+98h] [rbp-70h] BYREF
  bool v39; // [rsp+298h] [rbp+190h]
  WCHAR Name[256]; // [rsp+2A8h] [rbp+1A0h] BYREF

  TlsValue[1] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v30) = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    LODWORD(v30) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x38u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x38u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[479LL - v3],
        this);
  }
  v31 = &Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::RegistryHandleTraits>::`vftable';
  hKey = 0LL;
  v4 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\SystemSettings\\ForgetNetworkFakeWifiProfiles",
         0,
         0x20019u,
         &hKey);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
    goto LABEL_19;
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v7 = 5 * (*Value + 1);
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    LODWORD(phkResult) = v5;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x39u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v8],
      phkResult);
LABEL_19:
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != -2147024894 )
  {
    if ( v5 < 0 )
      goto LABEL_61;
    Sleep(0xBB8u);
    v9 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        cchName = 256;
        v10 = RegEnumKeyExW(hKey, v9, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
        v11 = v10;
        if ( v10 > 0 )
          v11 = (unsigned __int16)v10 | 0x80070000;
        ++v9;
        if ( v11 >= 0 )
          break;
        v6 = (PVOID *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_57;
        v12 = 5 * (*Value + 1);
        if ( v12 > 0x1E1 )
          v13 = 0LL;
        else
          v13 = 479LL - v12;
        v14 = &asc_1802DA530[v13];
        v15 = 58;
LABEL_56:
        LODWORD(phkResulta) = v11;
        WPP_SF_sD((TRACEHANDLE)v6[2], v15, &WPP_7e270e540b70192176858806ac391d41_Traceguids, v14, phkResulta);
        v6 = (PVOID *)WPP_GLOBAL_Control;
LABEL_57:
        if ( v11 != -2147024637 )
          v11 = 0;
        if ( v11 < 0 )
        {
          v5 = 0;
          goto LABEL_61;
        }
      }
      pcbData = 4;
      ValueW = RegGetValueW(hKey, Name, L"CanForget", 0x10u, 0LL, &pvData, &pcbData);
      v11 = ValueW;
      if ( ValueW > 0 )
        v11 = (unsigned __int16)ValueW | 0x80070000;
      if ( v11 < 0 )
      {
        v6 = (PVOID *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_57;
        v17 = 5 * (*Value + 1);
        if ( v17 > 0x1E1 )
          v18 = 0LL;
        else
          v18 = 479LL - v17;
        v14 = &asc_1802DA530[v18];
        v15 = 59;
        goto LABEL_56;
      }
      memset_0(v37, 0, 0x214uLL);
      v11 = StringCchCopyW((char *)v38, 256LL, (char *)Name);
      if ( v11 < 0 )
      {
        v6 = (PVOID *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_57;
        v19 = 5 * (*Value + 1);
        if ( v19 > 0x1E1 )
          v20 = 0LL;
        else
          v20 = 479LL - v19;
        v14 = &asc_1802DA530[v20];
        v15 = 60;
        goto LABEL_56;
      }
      v39 = pvData != 0;
      v11 = SystemSettings::DataModel::CNetworkProfileHelperSingleton::_AddProfileToCachedList(this, v37);
      if ( v11 < 0 )
      {
        v6 = (PVOID *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_57;
        v21 = 5 * (*Value + 1);
        if ( v21 > 0x1E1 )
          v22 = 0LL;
        else
          v22 = 479LL - v21;
        v14 = &asc_1802DA530[v22];
        v15 = 61;
        goto LABEL_56;
      }
    }
  }
  v5 = 0;
LABEL_61:
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v23 = 5 * *Value;
    if ( v23 > 0x1E1 )
      v24 = 0LL;
    else
      v24 = 479LL - v23;
    LODWORD(lpClass) = v5;
    WPP_SF_sqd(
      (TRACEHANDLE)v6[2],
      0x3Eu,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v24],
      this,
      lpClass);
  }
  v31 = &Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::RegistryHandleTraits>::`vftable';
  if ( hKey )
  {
    if ( !Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::RegistryHandleTraits>::InternalClose((__int64)&v31) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      __debugbreak();
    }
    hKey = 0LL;
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v30);
  return (unsigned int)v5;
}
