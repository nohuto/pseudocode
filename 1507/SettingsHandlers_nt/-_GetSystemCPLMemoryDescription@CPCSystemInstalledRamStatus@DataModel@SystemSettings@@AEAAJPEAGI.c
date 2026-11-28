/*
 * XREFs of ?_GetSystemCPLMemoryDescription@CPCSystemInstalledRamStatus@DataModel@SystemSettings@@AEAAJPEAGI@Z @ 0x18018C434
 * Callers:
 *     ?GetValueString@CPCSystemInstalledRamStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18018B560 (-GetValueString@CPCSystemInstalledRamStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800243AC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180025B40 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CPCSystemInstalledRamStatus::_GetSystemCPLMemoryDescription(
        SystemSettings::DataModel::CPCSystemInstalledRamStatus *this,
        WCHAR *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  DWORDLONG ullTotalPhys; // rsi
  signed int Error; // edi
  ULONGLONG v8; // r9
  ULONGLONG v9; // rcx
  ULONGLONG v10; // rax
  DWORDLONG i; // rdx
  __int64 v12; // rax
  ULONGLONG v13; // rcx
  unsigned __int16 **v14; // r8
  signed int v15; // eax
  unsigned int v16; // edx
  __int64 v17; // r14
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  ULONGLONG ull; // [rsp+38h] [rbp-C8h] BYREF
  int TlsValue; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v22; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  ULONGLONG TotalMemoryInKilobytes[4]; // [rsp+60h] [rbp-A0h] BYREF
  _MEMORYSTATUSEX Buffer; // [rsp+80h] [rbp-80h] BYREF
  WCHAR v27[32]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszBuf[32]; // [rsp+100h] [rbp+0h] BYREF

  TotalMemoryInKilobytes[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v19) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v19) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  TotalMemoryInKilobytes[2] = (ULONGLONG)Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Bu,
        &WPP_88366c34ec3ece59d23c691e8547f743_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Bu,
        &WPP_88366c34ec3ece59d23c691e8547f743_Traceguids,
        &asc_1802F96F0[479LL - v5],
        this);
  }
  *a2 = 0;
  ull = 0LL;
  ullTotalPhys = 0LL;
  Buffer.dwLength = 64;
  if ( GlobalMemoryStatusEx(&Buffer) )
  {
    ullTotalPhys = Buffer.ullTotalPhys;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_32;
  }
  if ( !GetPhysicallyInstalledSystemMemory(TotalMemoryInKilobytes) )
  {
    v13 = ullTotalPhys;
    goto LABEL_31;
  }
  Error = ULongLongMult(TotalMemoryInKilobytes[0], 0x400uLL, &ull);
  if ( Error >= 0 )
  {
    if ( ullTotalPhys / ull < v8 && ull / ullTotalPhys < v8 )
    {
      v9 = ull >> 10;
      v10 = ull;
      for ( i = ullTotalPhys; ; i >>= 10 )
      {
        v9 >>= 10;
        if ( !v9 )
          break;
        v10 >>= 10;
      }
      v12 = v10 - i;
      if ( v12 <= 0 )
        v12 = -v12;
      if ( 10 * v12 < v8 )
      {
        v13 = ull;
LABEL_31:
        Error = StrFormatByteSizeEx(v13, 1, a2, 0x80u);
        goto LABEL_32;
      }
    }
    Error = StrFormatByteSizeEx(ull, 1, pszBuf, 0x20u);
    if ( Error >= 0 )
    {
      Error = StrFormatByteSizeEx(ullTotalPhys, 1, v27, 0x20u);
      if ( Error >= 0 )
      {
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        v23 = -1LL;
        v24 = -1LL;
        if ( (int)SystemSettings::DataModel::GetResourceStringById(
                    (SystemSettings::DataModel *)L"SystemSettings_PCSystem_MemoryDescription",
                    &v22,
                    v14) < 0 )
          v15 = ResultFromKnownLastError();
        else
          v15 = StringCchPrintfW((unsigned __int16 *)a2, 128LL, v22, pszBuf, v27);
        Error = v15;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      }
    }
  }
LABEL_32:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Cu,
      &WPP_88366c34ec3ece59d23c691e8547f743_Traceguids,
      &asc_1802F96F0[v17],
      this,
      Error,
      v19);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v19);
  return (unsigned int)Error;
}
