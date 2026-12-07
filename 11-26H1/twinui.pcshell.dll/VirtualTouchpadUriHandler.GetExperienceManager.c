/*
 * XREFs of ?GetExperienceManager@VirtualTouchpadUriHandler@@CAJPEBGPEAPEAUIVirtualTouchpadExperienceManager@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?Execute@VirtualTouchpadUriHandler@@UEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?CopyTo@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall VirtualTouchpadUriHandler::GetExperienceManager(
        const unsigned __int16 *a1,
        struct Windows::Internal::Shell::Experience::IVirtualTouchpadExperienceManager **a2)
{
  HRESULT Instance; // eax
  unsigned __int32 v4; // ebx
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, void *, GUID *, __int64 *); // rdi
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v14; // [rsp+38h] [rbp-9h] BYREF
  __int64 v15; // [rsp+40h] [rbp-1h] BYREF
  LPVOID ppv[2]; // [rsp+48h] [rbp+7h] BYREF
  const WCHAR *v17; // [rsp+58h] [rbp+17h] BYREF
  HSTRING_HEADER v18; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  *a2 = 0LL;
  v17 = L"Windows.Internal.ShellExperience.VirtualTouchpad";
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               ppv);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    v5 = ppv[0];
    v14 = 0LL;
    v6 = *(__int64 (__fastcall **)(LPVOID, void *, GUID *, __int64 *))(*(_QWORD *)ppv[0] + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v7 = v6(v5, &unk_1807EE1D0, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &v14);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v8 = v14;
      v15 = 0LL;
      v9 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v14 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, &v17);
      v11 = v9(v8, v10[1].Reserved.Reserved1, &v15);
      v4 = v11;
      if ( v11 >= 0 )
      {
        v11 = Microsoft::WRL::ComPtr<IInspectable>::CopyTo(
                &v15,
                (__int64)&GUID_17c4ec91_62df_486d_aa0d_6a11c725e414,
                (__int64)a2);
        v4 = v11;
        if ( v11 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          v4 = 0;
          goto LABEL_12;
        }
        v12 = 99LL;
      }
      else
      {
        v12 = 98LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"pcshell\\twinui\\virtualtouchpadurihandler\\lib\\virtualtouchpadurihandler.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        95LL,
        (__int64)"pcshell\\twinui\\virtualtouchpadurihandler\\lib\\virtualtouchpadurihandler.cpp",
        (const char *)(unsigned int)v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      92LL,
      (__int64)"pcshell\\twinui\\virtualtouchpadurihandler\\lib\\virtualtouchpadurihandler.cpp",
      (const char *)(unsigned int)Instance);
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return v4;
}
