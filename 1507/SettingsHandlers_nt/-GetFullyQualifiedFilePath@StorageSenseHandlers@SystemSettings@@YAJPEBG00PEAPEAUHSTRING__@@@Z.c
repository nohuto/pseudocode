/*
 * XREFs of ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x180233A9C
 * Callers:
 *     ?GetLogoPath@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180235B60 (-GetLogoPath@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EC4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sSS @ 0x180026CC0 (WPP_SF_sSS.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z @ 0x180241114 (-CombinePaths@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x1802411D8 (-GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180241280 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::GetFullyQualifiedFilePath(
        const wchar_t *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        HSTRING *string)
{
  int *Value; // rbx
  unsigned int v9; // ecx
  __int64 v10; // rcx
  unsigned int v11; // r8d
  HRESULT FilePathNoMRTProtocol; // edi
  unsigned int v13; // edx
  __int64 v14; // rsi
  unsigned int *v16; // [rsp+20h] [rbp-E0h]
  DWORD v17; // [rsp+30h] [rbp-D0h] BYREF
  PCNZWCH sourceString; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 length[2]; // [rsp+40h] [rbp-C0h]
  __int64 v20; // [rsp+48h] [rbp-B8h]
  int TlsValue; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v22[4]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v23; // [rsp+5Ch] [rbp-A4h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  v17 = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue = 0;
    Value = &TlsValue;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sSS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
      &asc_180311270[v10],
      this,
      a2);
  }
  sourceString = 0LL;
  *(_QWORD *)length = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  *(_QWORD *)length = -1LL;
  v20 = -1LL;
  if ( (int)GetMRTFilePath(this, a2, (unsigned __int16 **)&sourceString, (enum LS_IMAGE_QUALIFIERS *)v22, &v23) >= 0 )
    goto LABEL_14;
  FilePathNoMRTProtocol = GetFilePathNoMRTProtocol(a2, (unsigned __int16 *)pszPath, v11);
  if ( FilePathNoMRTProtocol >= 0 )
  {
    if ( PathIsRelativeW(pszPath) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
      *(_QWORD *)length = -1LL;
      v20 = -1LL;
      FilePathNoMRTProtocol = CombinePaths(a3, (const unsigned __int16 *)pszPath, (unsigned __int16 **)&sourceString);
    }
    if ( FilePathNoMRTProtocol >= 0 )
    {
LABEL_14:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&sourceString);
      FilePathNoMRTProtocol = WindowsCreateString(sourceString, length[0], string);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    LODWORD(v16) = FilePathNoMRTProtocol;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
      &asc_180311270[v14],
      v16);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)FilePathNoMRTProtocol;
}
