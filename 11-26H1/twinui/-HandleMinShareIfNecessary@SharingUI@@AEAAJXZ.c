/*
 * XREFs of ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ @ 0x18030E930
 * Callers:
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x180311C0C (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180094F48 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800B2770 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1800B6A30 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18017C360 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x1802F22E8 (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x1803881E0 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SharingUI::HandleMinShareIfNecessary(SharingUI *this, __int64 a2, __int64 a3, unsigned int a4)
{
  LSTATUS ValueW; // eax
  unsigned int v6; // ebx
  int Instance; // eax
  __int64 v9; // rdx
  void *v10; // rbx
  __int64 (__fastcall *v11)(void *, _QWORD, _QWORD, _QWORD, int, _QWORD, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rdi
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int i; // esi
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 (__fastcall *v17)(__int64, _QWORD, GUID *, struct IExtensionListItem **); // rdi
  int AppIdForExtensionListItem; // eax
  struct IExtensionListItem *v19; // rbx
  __int64 (__fastcall *v20)(struct IExtensionListItem *, DWORD *); // rdi
  int SharingActivationInfo; // eax
  __int64 v22; // rdx
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v24; // rax
  __int64 v25; // rdx
  DWORD pcbData[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct IExtensionListItem *v27; // [rsp+48h] [rbp-B8h] BYREF
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING v29; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING string; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v31; // [rsp+68h] [rbp-98h] BYREF
  __int64 (__fastcall ***v32)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-90h] BYREF
  void *v33; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v34; // [rsp+80h] [rbp-80h] BYREF
  __int64 v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+90h] [rbp-70h]
  _BYTE v37[80]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pvData[264]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v28 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\SharePlatform",
              (const WCHAR *)L"EnableMinShare",
              a4,
              &v28) < 0
    || v28 != 1 )
  {
    return 0LL;
  }
  pvData[0] = 0;
  pcbData[0] = 520;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\SharePlatform",
             L"PreferredTarget",
             2u,
             0LL,
             pvData,
             pcbData);
  v6 = ValueW;
  if ( ValueW )
  {
    pvData[0] = 0;
    if ( ValueW > 0 )
      v6 = (unsigned __int16)ValueW | 0x80070000;
  }
  if ( (v6 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F2,
      (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)v6);
    return v6;
  }
  v33 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  v28 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  Instance = CExtensionList::CreateInstance(
               L"Windows.ShareTarget",
               0LL,
               &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
               (CExtensionList **)&v33);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v9 = 761LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_42;
  }
  v10 = v33;
  v11 = *(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, int, _QWORD, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v33 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  Instance = v11(v10, 0LL, 0LL, 0LL, 50, 0LL, (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v32);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v9 = 762LL;
    goto LABEL_13;
  }
  v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v32;
  v13 = **v32;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
  Instance = v13(v12, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (__int64 *)&v31);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v9 = 763LL;
    goto LABEL_13;
  }
  Instance = (*(__int64 (__fastcall **)(__int64 *, int *))(*v31 + 24))(v31, &v28);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v9 = 764LL;
    goto LABEL_13;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= v28 )
      goto LABEL_34;
    v15 = (__int64)v31;
    v27 = 0LL;
    *(_QWORD *)pcbData = 0LL;
    v29 = 0LL;
    v16 = *v31;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v17 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IExtensionListItem **))(v16 + 32);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
    AppIdForExtensionListItem = v17(v15, i, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, &v27);
    v6 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v25 = 773LL;
      goto LABEL_40;
    }
    v19 = v27;
    v20 = *(__int64 (__fastcall **)(struct IExtensionListItem *, DWORD *))(*(_QWORD *)v27 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
    AppIdForExtensionListItem = v20(v19, pcbData);
    v6 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v25 = 774LL;
      goto LABEL_40;
    }
    AppIdForExtensionListItem = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**(_QWORD **)pcbData + 64LL))(
                                  *(_QWORD *)pcbData,
                                  &v29);
    v6 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v25 = 775LL;
      goto LABEL_40;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
    v35 = -1LL;
    v36 = -1LL;
    AppIdForExtensionListItem = GetAppIdForExtensionListItem(v27, &v34);
    v6 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      v25 = 776LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)AppIdForExtensionListItem);
      goto LABEL_41;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (__int64)&v34,
           pvData,
           -1) == 2 )
      break;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
    Windows::Internal::String::~String(&v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  }
  string = 0LL;
  SharingActivationInfo = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**(_QWORD **)pcbData + 48LL))(
                            *(_QWORD *)pcbData,
                            &string);
  v6 = SharingActivationInfo;
  if ( SharingActivationInfo >= 0 )
  {
    memset_0(v37, 0, 0x48uLL);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v24 = WindowsGetStringRawBuffer(v29, 0LL);
    SharingActivationInfo = CreateSharingActivationInfo(
                              0LL,
                              *((_DWORD *)this + 74),
                              (const WCHAR *)v34,
                              v24,
                              StringRawBuffer,
                              0,
                              (const WCHAR **)this + 34,
                              (struct SHARING_ACTIVATION_INFO *)v37);
    v6 = SharingActivationInfo;
    if ( SharingActivationInfo >= 0 )
    {
      SharingActivationInfo = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 27) + 152LL))(
                                *((_QWORD *)this + 27),
                                v37);
      v6 = SharingActivationInfo;
      if ( SharingActivationInfo >= 0 )
      {
        Windows::Internal::String::~String(&string);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
        Windows::Internal::String::~String(&v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
LABEL_34:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
        return 0LL;
      }
      v22 = 786LL;
    }
    else
    {
      v22 = 785LL;
    }
  }
  else
  {
    v22 = 781LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
    (const char *)(unsigned int)SharingActivationInfo);
  Windows::Internal::String::~String(&string);
LABEL_41:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
  Windows::Internal::String::~String(&v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
LABEL_42:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  return v6;
}
