/*
 * XREFs of ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801B15B8
 * Callers:
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator() @ 0x1801AC414 (_lambda_91e1e6705d5da09dc09487157dc459bf_--operator().c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801B18C8 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000D6AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800177C8 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18007277C (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180092FFC (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801244B0 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z @ 0x1801AD6FC (-CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z.c)
 *     ?HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801AFC54 (-HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x18038C904 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this,
        HSTRING a2)
{
  AgileGitPtr *v2; // r12
  char v3; // r15
  PCWSTR StringRawBuffer; // rax
  bool v6; // cl
  LPCWCH *v7; // rdi
  const WCHAR *v8; // r14
  unsigned int v9; // ebx
  int v10; // eax
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  int (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v15)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v16; // rbx
  int (__fastcall *v17)(__int64, HSTRING *); // rdi
  HSTRING v18; // rcx
  unsigned __int64 v19; // r14
  const WCHAR *v20; // r13
  HSTRING v21; // rcx
  PCWSTR v22; // rax
  const unsigned __int16 *v23; // rdi
  const unsigned __int16 *v24; // rbx
  HSTRING v25; // r8
  int v26; // eax
  const unsigned __int16 *v27; // rax
  char v28; // r8
  enum AgileReferenceOptions v29; // edx
  __int64 v30; // [rsp+30h] [rbp-38h] BYREF
  HSTRING string; // [rsp+38h] [rbp-30h] BYREF
  __int64 v32; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int16 *v33[4]; // [rsp+48h] [rbp-20h] BYREF
  UINT32 length; // [rsp+B0h] [rbp+48h] BYREF
  HSTRING v35; // [rsp+B8h] [rbp+50h]
  struct IUnknown *v36; // [rsp+C0h] [rbp+58h] BYREF
  struct IShellItem *v37; // [rsp+C8h] [rbp+60h] BYREF

  v35 = a2;
  v2 = (Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)((char *)this + 72);
  v3 = 0;
  if ( *((_QWORD *)this + 9) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 12), 0LL);
    v6 = 0;
    v7 = (LPCWCH *)off_18040ACA8;
    v8 = StringRawBuffer;
    v9 = 0;
    while ( !v6 )
    {
      v10 = CompareStringOrdinal(v8, -1, *v7, -1, 1);
      ++v9;
      ++v7;
      v6 = v10 == 2;
      if ( v9 >= 2 )
      {
        if ( v10 != 2 )
        {
          v37 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
          if ( (int)AgileGitPtr::CopyLocal(v2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v37) >= 0 )
          {
            v32 = 0LL;
            v11 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v32);
            if ( (int)HiddenProperties_GetPropStoreFromItem(v12, (IUnknown *)v37, v13, v11) < 0 )
            {
              v14 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 8);
              v30 = 0LL;
              v15 = **v14;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
              if ( v15(v14, &GUID_811233d1_3151_4e14_83da_ad47404c0b41, &v30) >= 0 )
              {
                v16 = v30;
                v17 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v30 + 72LL);
                WindowsDeleteString(0LL);
                string = 0LL;
                if ( v17(v16, &string) >= 0 )
                {
                  v18 = (HSTRING)*((_QWORD *)this + 12);
                  length = 0;
                  v19 = 0LL;
                  v20 = WindowsGetStringRawBuffer(v18, &length);
                  do
                  {
                    if ( v3 )
                      break;
                    if ( CompareStringOrdinal(v20, length, (LPCWCH)(&off_18040ACC0)[v19], -1, 1) == 2 )
                    {
                      v21 = (HSTRING)*((_QWORD *)this + 14);
                      v3 = 1;
                      memset(v33, 0, 24);
                      v22 = WindowsGetStringRawBuffer(v21, 0LL);
                      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                                  (__int64)v33,
                                  (HINSTANCE)&_ImageBase,
                                  *(unsigned int *)((char *)&unk_18040ACCC + v19 * 8),
                                  v22) >= 0 )
                      {
                        v36 = 0LL;
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v36);
                        v23 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
                        v24 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v35, 0LL);
                        v26 = Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                *((Microsoft::WRL::Wrappers::Details **)this + 13),
                                0LL,
                                v25);
                        v27 = (const unsigned __int16 *)WindowsGetStringRawBuffer(
                                                          *(HSTRING *)((char *)this + (v26 != 0 ? 8 : 0) + 96),
                                                          0LL);
                        if ( (int)CreateShellItemWithActionInformation(
                                    v37,
                                    v27,
                                    v24,
                                    v23,
                                    v33[0],
                                    (struct IShellItem **)&v36) >= 0 )
                        {
                          wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
                            (__int64)&`wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
                            1u,
                            v28);
                          StoreItemInHistory((struct IShellItem *)v36);
                          AgileGitPtr::Initialize(v2, v29, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v36);
                        }
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v36);
                      }
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
                    }
                    else
                    {
                      v3 = 0;
                    }
                    v19 += 2LL;
                  }
                  while ( v19 < 12 );
                }
                WindowsDeleteString(string);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
        }
        return;
      }
    }
  }
}
