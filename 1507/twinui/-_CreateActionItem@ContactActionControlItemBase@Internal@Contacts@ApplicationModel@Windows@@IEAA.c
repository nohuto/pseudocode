/*
 * XREFs of ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x180237E7C
 * Callers:
 *     _lambda_aba2de3786029dd59d1a8a9b5f3af9a4_::operator() @ 0x1802352A8 (_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_--operator().c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x180238108 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18005FEB8 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801C8E14 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$Initialize@UIShellItem@@@AgileGitPtr@@QEAAJAEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x180233520 (--$Initialize@UIShellItem@@@AgileGitPtr@@QEAAJAEBV-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z.c)
 *     ?CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z @ 0x1802361A0 (-CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z.c)
 *     ?HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1802375D0 (-HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsExcludedFromHistory@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA_NPEBG@Z @ 0x1802386E0 (-_IsExcludedFromHistory@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x1805427E4 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 */

void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(
        HSTRING *this,
        HSTRING a2)
{
  IAgileReference **v2; // r12
  const unsigned __int16 *StringRawBuffer; // rax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v5; // rcx
  __int64 v6; // rcx
  ITEMIDLIST *v7; // r8
  __int64 v8; // rdi
  const WCHAR *v9; // rax
  bool v10; // r13
  unsigned __int64 i; // r15
  int v12; // eax
  HSTRING v13; // rcx
  PCWSTR v14; // rax
  HSTRING v15; // r8
  Microsoft::WRL::Wrappers::Details *v16; // rcx
  HSTRING v17; // rax
  IUnknown *v18; // rsi
  const unsigned __int16 *v19; // rdi
  const unsigned __int16 *v20; // rbx
  const unsigned __int16 *v21; // rax
  HSTRING string; // [rsp+30h] [rbp-48h] BYREF
  __int64 v23; // [rsp+38h] [rbp-40h] BYREF
  __int64 v24; // [rsp+40h] [rbp-38h] BYREF
  HSTRING v25; // [rsp+48h] [rbp-30h]
  const WCHAR *v26; // [rsp+50h] [rbp-28h]
  unsigned __int16 *v27[4]; // [rsp+58h] [rbp-20h] BYREF
  UINT32 length; // [rsp+C0h] [rbp+48h] BYREF
  HSTRING v29; // [rsp+C8h] [rbp+50h]
  struct IShellItem *ppv; // [rsp+D0h] [rbp+58h] BYREF
  struct IShellItem *v31; // [rsp+D8h] [rbp+60h] BYREF

  v29 = a2;
  v2 = (IAgileReference **)(this + 6);
  if ( this[6] )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[9], 0LL);
    if ( !Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_IsExcludedFromHistory(
            v5,
            StringRawBuffer) )
    {
      v31 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      if ( (int)AgileGitPtr::CopyLocal((AgileGitPtr *)v2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v31) >= 0 )
      {
        v24 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
        if ( (int)HiddenProperties_GetPropStoreFromItem(v6, (__int64)v31, v7, &v24) < 0 )
        {
          v23 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          if ( (**(__int64 (__fastcall ***)(HSTRING, GUID *, __int64 *))this[5])(
                 this[5],
                 &GUID_811233d1_3151_4e14_83da_ad47404c0b41,
                 &v23) >= 0 )
          {
            v8 = v23;
            WindowsDeleteString(0LL);
            string = 0LL;
            if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v8 + 72LL))(v8, &string) >= 0 )
            {
              v9 = WindowsGetStringRawBuffer(this[9], &length);
              v26 = v9;
              v10 = 0;
              for ( i = 0LL; i < 12; i += 2LL )
              {
                if ( v10 )
                  break;
                v12 = CompareStringOrdinal(v9, length, (LPCWCH)(&off_180686C50)[i], -1, 1);
                v10 = v12 == 2;
                if ( v12 == 2 )
                {
                  v13 = this[11];
                  memset(v27, 0, 24);
                  v14 = WindowsGetStringRawBuffer(v13, 0LL);
                  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                              (__int64)v27,
                              (HINSTANCE)&_ImageBase,
                              *(unsigned int *)((char *)&unk_180686C5C + i * 8),
                              v14) >= 0 )
                  {
                    v16 = (Microsoft::WRL::Wrappers::Details *)this[10];
                    ppv = 0LL;
                    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(v16, 0LL, v15) )
                      v17 = this[10];
                    else
                      v17 = this[9];
                    v25 = v17;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                    v18 = (IUnknown *)v31;
                    v19 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
                    v20 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v29, 0LL);
                    v21 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v25, 0LL);
                    if ( (int)CreateShellItemWithActionInformation(v18, v21, v20, v19, v27[0], &ppv) >= 0 )
                    {
                      StoreItemInHistory(ppv);
                      AgileGitPtr::Initialize<IShellItem>(v2, (IUnknown **)&ppv);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
                }
                v9 = v26;
              }
            }
            WindowsDeleteString(string);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    }
  }
}
