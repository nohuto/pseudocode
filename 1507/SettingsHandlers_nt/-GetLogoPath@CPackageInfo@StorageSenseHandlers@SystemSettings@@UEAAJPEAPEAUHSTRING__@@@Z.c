/*
 * XREFs of ?GetLogoPath@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180235B60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIVisualElementEnumerator@@XZ @ 0x18001E59C (--B-$ComPtrRef@V-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqdS @ 0x18002E840 (WPP_SF_sqdS.c)
 *     ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x180233A9C (-GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::GetLogoPath(HSTRING *this, HSTRING *string)
{
  _DWORD *Value; // r14
  unsigned int v5; // ecx
  int FullyQualifiedFilePath; // ebx
  HSTRING v7; // rsi
  __int64 v8; // rdi
  __int64 *v9; // rax
  __int64 v10; // rax
  const WCHAR *StringRawBuffer; // rax
  LONG v12; // eax
  int PackageContext; // eax
  int PackagePropertyString; // eax
  int v15; // eax
  const wchar_t *v16; // rax
  unsigned int v17; // ecx
  __int64 v18; // r15
  const wchar_t *v19; // rax
  HSTRING *v21; // [rsp+20h] [rbp-E0h]
  HSTRING stringa; // [rsp+40h] [rbp-C0h] BYREF
  DWORD v23; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING *p_stringa; // [rsp+50h] [rbp-B0h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+58h] [rbp-A8h] BYREF
  int v26; // [rsp+60h] [rbp-A0h] BYREF
  int v27; // [rsp+64h] [rbp-9Ch] BYREF
  int v28; // [rsp+68h] [rbp-98h] BYREF
  _DWORD TlsValue[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v30[264]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v31[264]; // [rsp+290h] [rbp+190h] BYREF

  v23 = -1;
  Value = TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v23 = __g_tracingTlsSlot;
    Value = TlsValue;
    TlsValue[0] = 0;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        &asc_180311270[479LL - v5],
        this);
  }
  *string = 0LL;
  FullyQualifiedFilePath = (*(__int64 (__fastcall **)(HSTRING, int *))(*(_QWORD *)this[4] + 56LL))(this[4], &v26);
  if ( FullyQualifiedFilePath >= 0 )
  {
    stringa = 0LL;
    if ( v26 == 1 )
    {
      v7 = this[4];
      p_stringa = &stringa;
      v8 = *(_QWORD *)v7;
      v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVisualElementEnumerator>>::operator IVisualElementEnumerator * *((__int64 **)&p_stringa);
      FullyQualifiedFilePath = (*(__int64 (__fastcall **)(HSTRING, _QWORD, __int64 *))(v8 + 48))(v7, 0LL, v9);
      if ( FullyQualifiedFilePath >= 0 )
        FullyQualifiedFilePath = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)stringa + 56LL))(
                                   stringa,
                                   string);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&stringa);
    }
    else
    {
      packageInfoReference = 0LL;
      WindowsDeleteString(0LL);
      v10 = (__int64)*this;
      stringa = 0LL;
      FullyQualifiedFilePath = (*(__int64 (__fastcall **)(HSTRING *, HSTRING *))(v10 + 80))(this, &stringa);
      if ( FullyQualifiedFilePath >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(stringa, 0LL);
        v12 = OpenPackageInfoByFullName(StringRawBuffer, 0, &packageInfoReference);
        FullyQualifiedFilePath = v12;
        if ( v12 > 0 )
          FullyQualifiedFilePath = (unsigned __int16)v12 | 0x80070000;
        if ( FullyQualifiedFilePath >= 0 )
        {
          PackageContext = GetPackageContext(packageInfoReference, 0LL, 0LL, &p_stringa, v21);
          FullyQualifiedFilePath = PackageContext;
          if ( PackageContext > 0 )
            FullyQualifiedFilePath = (unsigned __int16)PackageContext | 0x80070000;
          if ( FullyQualifiedFilePath >= 0 )
          {
            memset_0(v30, 0, 0x208uLL);
            memset_0(v31, 0, 0x208uLL);
            v28 = 260;
            PackagePropertyString = GetPackagePropertyString(p_stringa, 10LL, &v28, v30);
            FullyQualifiedFilePath = PackagePropertyString;
            if ( PackagePropertyString > 0 )
              FullyQualifiedFilePath = (unsigned __int16)PackagePropertyString | 0x80070000;
            if ( FullyQualifiedFilePath >= 0 )
            {
              v27 = 260;
              v15 = GetPackagePropertyString(p_stringa, 14LL, &v27, v31);
              FullyQualifiedFilePath = v15;
              if ( v15 > 0 )
                FullyQualifiedFilePath = (unsigned __int16)v15 | 0x80070000;
              if ( FullyQualifiedFilePath >= 0 )
              {
                v16 = (const wchar_t *)WindowsGetStringRawBuffer(stringa, 0LL);
                FullyQualifiedFilePath = SystemSettings::StorageSenseHandlers::GetFullyQualifiedFilePath(
                                           v16,
                                           v31,
                                           v30,
                                           string);
              }
            }
          }
          ClosePackageInfo(packageInfoReference);
        }
      }
      WindowsDeleteString(stringa);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    v19 = (const wchar_t *)WindowsGetStringRawBuffer(*string, 0LL);
    WPP_SF_sqdS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
      &asc_180311270[v18],
      (char)this,
      FullyQualifiedFilePath,
      v19);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v23);
  return (unsigned int)FullyQualifiedFilePath;
}
