/*
 * XREFs of ?GetLogoPath@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180235310
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180012CA0 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EC4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??1?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ @ 0x1800D3884 (--1-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ.c)
 *     ??$CopyLocal@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18022D5A4 (--$CopyLocal@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$Co.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoPath(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        HSTRING *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rsi
  unsigned int v6; // ecx
  HSTRING *v7; // r14
  int v8; // ebx
  void *v9; // rdi
  __int64 v10; // rax
  const WCHAR *StringRawBuffer; // rax
  void *v12; // rdi
  unsigned int v13; // edx
  __int64 v14; // r12
  int v16; // [rsp+28h] [rbp-38h]
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string; // [rsp+38h] [rbp-28h] BYREF
  PCNZWCH sourceString; // [rsp+40h] [rbp-20h] BYREF
  UINT32 length[2]; // [rsp+48h] [rbp-18h]
  __int64 v21; // [rsp+50h] [rbp-10h]
  DWORD v22; // [rsp+A0h] [rbp+40h] BYREF
  void *ppv; // [rsp+B0h] [rbp+50h] BYREF
  int TlsValue; // [rsp+B8h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v22 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    v22 = __g_tracingTlsSlot;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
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
        0xCu,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        &asc_180311270[479LL - v6],
        this);
  }
  v7 = (HSTRING *)((char *)this + 128);
  if ( *((_QWORD *)this + 16) )
  {
    v8 = 0;
LABEL_23:
    WindowsDuplicateString(*v7, a2);
    goto LABEL_24;
  }
  if ( *((_BYTE *)this + 32) )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 64, (__int64)&string);
    ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v17);
    ppv = 0LL;
    v8 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IShellItem2>(
           (__int64)this + 48,
           (__int64 *)&ppv);
    if ( v8 >= 0 )
    {
      sourceString = 0LL;
      *(_QWORD *)length = 0LL;
      v21 = 0LL;
      v9 = ppv;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
      *(_QWORD *)length = -1LL;
      v21 = -1LL;
      v8 = (*(__int64 (__fastcall **)(void *, __int64, PCNZWCH *))(*(_QWORD *)v9 + 40LL))(
             v9,
             2147647488LL,
             &sourceString);
      if ( v8 >= 0 )
      {
        WindowsDeleteString(*v7);
        *v7 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&sourceString);
        v8 = WindowsCreateString(sourceString, length[0], (HSTRING *)this + 16);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>((__int64)&v17);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock((_RTL_CRITICAL_SECTION **)&string);
  }
  else
  {
    v10 = *(_QWORD *)this;
    ppv = 0LL;
    v8 = (*(__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *))(v10 + 72))(
           this,
           &string);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v8 = SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0,
             StringRawBuffer,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &ppv);
      if ( v8 >= 0 )
      {
        sourceString = 0LL;
        *(_QWORD *)length = 0LL;
        v21 = 0LL;
        v12 = ppv;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
        *(_QWORD *)length = -1LL;
        v21 = -1LL;
        v8 = (*(__int64 (__fastcall **)(void *, __int64, PCNZWCH *))(*(_QWORD *)v12 + 40LL))(
               v12,
               2147647488LL,
               &sourceString);
        if ( v8 >= 0 )
        {
          WindowsDeleteString(*v7);
          *v7 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&sourceString);
          v8 = WindowsCreateString(sourceString, length[0], (HSTRING *)this + 16);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  if ( v8 >= 0 )
    goto LABEL_23;
LABEL_24:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *p_TlsValue;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    v16 = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
      &asc_180311270[v14],
      this,
      v16);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
  return (unsigned int)v8;
}
