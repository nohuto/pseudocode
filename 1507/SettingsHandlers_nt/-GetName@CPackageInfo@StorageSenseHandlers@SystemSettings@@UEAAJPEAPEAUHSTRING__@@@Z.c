/*
 * XREFs of ?GetName@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802367F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIVisualElementEnumerator@@XZ @ 0x18001E59C (--B-$ComPtrRef@V-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EC4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18023714C (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::GetName(
        SystemSettings::StorageSenseHandlers::CPackageInfo *this,
        HSTRING *a2)
{
  int *Value; // rax
  int *p_TlsValue; // r14
  unsigned int v6; // ecx
  __int64 *v7; // rsi
  __int64 v8; // rdi
  __int64 *v9; // rax
  HRESULT PackageFullName; // ebx
  __int64 v11; // rdi
  SystemSettings::StorageSenseHandlers::CAppInfo *v12; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned int v14; // edx
  __int64 v15; // r15
  SystemSettings::StorageSenseHandlers::CAppInfo *v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  int TlsValue; // [rsp+40h] [rbp-20h] BYREF
  PCNZWCH sourceString; // [rsp+48h] [rbp-18h] BYREF
  UINT32 length[2]; // [rsp+50h] [rbp-10h]
  __int64 v22; // [rsp+58h] [rbp-8h]
  SystemSettings::StorageSenseHandlers::CAppInfo **v23; // [rsp+A0h] [rbp+40h] BYREF
  DWORD v24; // [rsp+B0h] [rbp+50h] BYREF
  HSTRING string; // [rsp+B8h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v24 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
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
        0x18u,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        &asc_180311270[479LL - v6],
        this);
  }
  v7 = (__int64 *)*((_QWORD *)this + 4);
  v17 = 0LL;
  v23 = &v17;
  v8 = *v7;
  v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVisualElementEnumerator>>::operator IVisualElementEnumerator * *((__int64 **)&v23);
  PackageFullName = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v8 + 48))(v7, 0LL, v9);
  if ( PackageFullName >= 0 )
  {
    v11 = *((_QWORD *)this + 4);
    LODWORD(v23) = 0;
    if ( (*(int (__fastcall **)(__int64, SystemSettings::StorageSenseHandlers::CAppInfo ***))(*(_QWORD *)v11 + 56LL))(
           v11,
           &v23) >= 0
      && (_DWORD)v23 == 1 )
    {
      PackageFullName = (*(__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *))(*(_QWORD *)v17 + 48LL))(
                          v17,
                          a2);
    }
    else
    {
      v12 = v17;
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      PackageFullName = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(v12, &string);
      if ( PackageFullName >= 0 )
      {
        v18 = 0LL;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        PackageFullName = AppXGetPackageSid(StringRawBuffer, &v18);
        if ( PackageFullName >= 0 )
        {
          sourceString = 0LL;
          *(_QWORD *)length = 0LL;
          v22 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
          *(_QWORD *)length = -1LL;
          v22 = -1LL;
          PackageFullName = LookupAppContainerDisplayName(v18, &sourceString);
          if ( PackageFullName >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&sourceString);
            PackageFullName = WindowsCreateString(sourceString, length[0], a2);
          }
          AppXFreeMemory(v18);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
        }
      }
      WindowsDeleteString(string);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *p_TlsValue;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
      &asc_180311270[v15],
      this,
      PackageFullName);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)PackageFullName;
}
