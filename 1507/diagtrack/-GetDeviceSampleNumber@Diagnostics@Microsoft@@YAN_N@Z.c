/*
 * XREFs of ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x18003DB8C
 * Callers:
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003DDF4 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x180001FD0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$?RVrandom_device@std@@@?$uniform_int@I@std@@QEBAIAEAVrandom_device@1@@Z @ 0x1800495B8 (--$-RVrandom_device@std@@@-$uniform_int@I@std@@QEBAIAEAVrandom_device@1@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     ?_Random_device@std@@YAIXZ @ 0x1800DDC48 (-_Random_device@std@@YAIXZ.c)
 */

// Hidden C++ exception states: #wind=2
double __fastcall Microsoft::Diagnostics::GetDeviceSampleNumber(Microsoft::Diagnostics *this)
{
  LSTATUS ValueW; // eax
  signed int v2; // ecx
  LSTATUS v3; // eax
  LSTATUS v4; // ebx
  signed int LastError; // eax
  unsigned __int64 v6; // rcx
  LSTATUS v7; // eax
  unsigned __int64 v8; // r9
  LSTATUS v9; // eax
  unsigned __int64 v10; // r9
  LSTATUS v11; // eax
  signed int v12; // eax
  unsigned __int64 v13; // rcx
  BYTE Data[4]; // [rsp+58h] [rbp+7h] BYREF
  DWORD v16; // [rsp+5Ch] [rbp+Bh] BYREF
  void **v17; // [rsp+60h] [rbp+Fh]
  HKEY hKey; // [rsp+68h] [rbp+17h] BYREF
  _DWORD v19[2]; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v20; // [rsp+78h] [rbp+27h]
  void *v21[3]; // [rsp+80h] [rbp+2Fh] BYREF
  unsigned __int64 v22; // [rsp+98h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v20 = -2LL;
  *(_DWORD *)Data = 0;
  v16 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
             L"RacSampleNumber",
             0x18u,
             0LL,
             Data,
             &v16);
  v2 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v2 = ValueW;
  if ( v2 < 0 )
  {
    v17 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    hKey = 0LL;
    v22 = 15LL;
    v21[2] = 0LL;
    LOBYTE(v21[0]) = 0;
    std::string::assign(v21, (char *)&psz.Data1 + 2, 0LL);
    std::_Random_device();
    if ( v22 >= 0x10 )
      operator delete(v21[0]);
    v19[0] = 1;
    v19[1] = 100000000;
    *(_DWORD *)Data = std::uniform_int<unsigned int>::operator()<std::random_device>(v19);
    if ( hKey )
    {
      v3 = RegCloseKey(hKey);
      v4 = v3;
      if ( v3 )
        SetLastError(v3);
      if ( v4 )
      {
        LastError = GetLastError();
        v6 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v6 = (unsigned int)LastError;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v6);
        __debugbreak();
      }
      hKey = 0LL;
    }
    v7 = RegCreateKeyExW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
           0,
           0LL,
           0,
           0xF003Fu,
           0LL,
           &hKey,
           0LL);
    v8 = (unsigned __int16)v7 | 0x80070000;
    if ( v7 <= 0 )
      v8 = (unsigned int)v7;
    if ( (v8 & 0x80000000) != 0LL )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        74LL,
        (__int64)"base\\diagnosis\\diagtrack\\include\\samplingnumber.hpp",
        (const char *)v8);
      __debugbreak();
    }
    v9 = RegSetValueExW(hKey, L"RacSampleNumber", 0, 4u, Data, 4u);
    v10 = (unsigned __int16)v9 | 0x80070000;
    if ( v9 <= 0 )
      v10 = (unsigned int)v9;
    if ( (v10 & 0x80000000) != 0LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        82LL,
        (__int64)"base\\diagnosis\\diagtrack\\include\\samplingnumber.hpp",
        (const char *)v10);
    v17 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    if ( hKey )
    {
      v11 = RegCloseKey(hKey);
      if ( v11 )
      {
        SetLastError(v11);
        v12 = GetLastError();
        v13 = (unsigned __int16)v12 | 0x80070000;
        if ( v12 <= 0 )
          v13 = (unsigned int)v12;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v13);
        __debugbreak();
      }
    }
  }
  return (double)*(int *)Data / 100000000.0 * 100.0;
}
