/*
 * XREFs of ?GetName@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180236190
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180012CA0 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18003EA30 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800D286C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ @ 0x1800D3884 (--1-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800D5AD0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$CopyLocal@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18022D5A4 (--$CopyLocal@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$Co.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetName(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        HSTRING *a2)
{
  _DWORD *Value; // rsi
  unsigned int v5; // ecx
  HSTRING *v6; // r14
  int v7; // ebx
  __int64 v8; // rdi
  const WCHAR *v9; // rcx
  __int64 v10; // rax
  int v11; // ebx
  IShellItem *v12; // rbx
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::DataModel *v14; // rcx
  HSTRING *v15; // r8
  unsigned int v16; // edx
  __int64 v17; // r12
  void *ppv; // [rsp+30h] [rbp-69h] BYREF
  IShellItem *psiParent; // [rsp+38h] [rbp-61h] BYREF
  SystemSettings::DataModel *v21; // [rsp+40h] [rbp-59h] BYREF
  DWORD v22; // [rsp+48h] [rbp-51h] BYREF
  _DWORD TlsValue[4]; // [rsp+50h] [rbp-49h] BYREF
  DEVPROPKEY v24; // [rsp+60h] [rbp-39h] BYREF
  HSTRING string; // [rsp+80h] [rbp-19h] BYREF
  PCNZWCH sourceString[2]; // [rsp+88h] [rbp-11h] BYREF
  _BYTE v27[24]; // [rsp+98h] [rbp-1h]

  v22 = -1;
  Value = TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v22 = __g_tracingTlsSlot;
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
        0xAu,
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
        0xAu,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        &asc_180311270[479LL - v5],
        this);
  }
  v6 = (HSTRING *)((char *)this + 104);
  if ( *((_QWORD *)this + 13) )
    goto LABEL_27;
  if ( *((_BYTE *)this + 32) )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 64, (__int64)&v21);
    ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&ppv);
    psiParent = 0LL;
    v7 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IShellItem2>(
           (__int64)this + 48,
           (__int64 *)&psiParent);
    if ( v7 >= 0 )
    {
      *(_OWORD *)sourceString = PKEY_Tile_LongDisplayName;
      *(_DWORD *)v27 = 11;
      *(DEVPROPKEY *)&v27[4] = DEVPKEY_NAME;
      v7 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
             (__int64)&ppv,
             psiParent,
             0,
             (__int64)sourceString,
             2u);
      if ( v7 >= 0 )
      {
        sourceString[0] = 0LL;
        v24.fmtid = (DEVPROPGUID)PKEY_Tile_LongDisplayName;
        sourceString[1] = 0LL;
        *(_QWORD *)v27 = 0LL;
        v24.pid = 11;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
        v8 = -1LL;
        sourceString[1] = (PCNZWCH)-1LL;
        *(_QWORD *)v27 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &ppv,
                    (__int128 *)&v24,
                    (unsigned __int16 **)sourceString) < 0 )
        {
          v24 = DEVPKEY_NAME;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
          sourceString[1] = (PCNZWCH)-1LL;
          *(_QWORD *)v27 = -1LL;
          v7 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                 &ppv,
                 (__int128 *)&v24,
                 (unsigned __int16 **)sourceString);
        }
        if ( v7 >= 0 )
        {
          WindowsDeleteString(*v6);
          v9 = sourceString[0];
          *v6 = 0LL;
          do
            ++v8;
          while ( v9[v8] );
          v7 = WindowsCreateString(v9, v8, (HSTRING *)this + 13);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psiParent);
    CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>((__int64)&ppv);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock((_RTL_CRITICAL_SECTION **)&v21);
  }
  else
  {
    v10 = *(_QWORD *)this;
    psiParent = 0LL;
    ppv = 0LL;
    v21 = 0LL;
    v11 = (*(__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *))(v10 + 72))(
            this,
            &string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psiParent);
    v7 = SHGetKnownFolderItem(
           &FOLDERID_AppsFolder,
           KF_FLAG_DONT_VERIFY,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&psiParent) | v11;
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v12 = psiParent;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v7 = SHCreateItemFromRelativeName(v12, StringRawBuffer, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
      if ( v7 >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, __int128 *, SystemSettings::DataModel **))(*(_QWORD *)ppv + 136LL))(
               ppv,
               &PKEY_Tile_LongDisplayName,
               &v21) >= 0
          || (v7 = (*(__int64 (__fastcall **)(void *, const DEVPROPKEY *, SystemSettings::DataModel **))(*(_QWORD *)ppv + 136LL))(
                     ppv,
                     &DEVPKEY_NAME,
                     &v21),
              v7 >= 0) )
        {
          WindowsDeleteString(*v6);
          v14 = v21;
          *v6 = 0LL;
          v7 = SystemSettings::DataModel::WindowsCreateString(v14, (unsigned __int16 *)this + 52, v15);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psiParent);
  }
  if ( v7 >= 0 )
LABEL_27:
    v7 = WindowsDuplicateString(*v6, a2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
      &asc_180311270[v17],
      this,
      v7);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
  return (unsigned int)v7;
}
