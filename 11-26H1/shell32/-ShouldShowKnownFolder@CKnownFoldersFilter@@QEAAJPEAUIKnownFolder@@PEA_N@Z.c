/*
 * XREFs of ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x18049F750
 * Callers:
 *     ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x180151780 (-ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?EnsureManager@CKnownFoldersFilter@@AEAAJXZ @ 0x1801518AC (-EnsureManager@CKnownFoldersFilter@@AEAAJXZ.c)
 *     ?GetString@PropVariant@wil@@QEBAPEBGXZ @ 0x180191260 (-GetString@PropVariant@wil@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsKnownFolderSetByPolicy@CKnownFoldersFilter@@QEAA_NPEAUIKnownFolder@@@Z @ 0x18049F684 (-IsKnownFolderSetByPolicy@CKnownFoldersFilter@@QEAA_NPEAUIKnownFolder@@@Z.c)
 *     wcscmp_0 @ 0x1805CBA5C (wcscmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CKnownFoldersFilter::ShouldShowKnownFolder(
        CKnownFoldersFilter *this,
        struct IKnownFolder *a2,
        bool *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  HRESULT (__stdcall *QueryInterface)(IKnownFolder *, const IID *const, void **); // rbx
  int v9; // eax
  const wchar_t *String; // rbx
  CKnownFoldersFilter *v11; // rcx
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, GUID *, struct IKnownFolder **); // rbx
  int v14; // eax
  CKnownFoldersFilter *v15; // rcx
  struct IKnownFolder *v17; // [rsp+20h] [rbp-60h] BYREF
  __int64 v18; // [rsp+28h] [rbp-58h] BYREF
  PROPVARIANT propvar; // [rsp+30h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-38h] BYREF
  GUID pguid; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a3 = 1;
  v6 = CKnownFoldersFilter::EnsureManager(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v18 = 0LL;
    QueryInterface = a2->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v9 = ((__int64 (__fastcall *)(struct IKnownFolder *, GUID *, __int64 *))QueryInterface)(
           a2,
           &GUID_0e207e42_dc38_440d_9b00_2e8cf0e23c8d,
           &v18);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\KnownFolderFilter.h",
        (const char *)(unsigned int)v9);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      return v7;
    }
    pvar.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v18 + 24LL))(
           v18,
           L"ThisPCPolicy",
           &pvar) < 0 )
    {
LABEL_19:
      PropVariantClear(&pvar);
      v7 = 0;
      goto LABEL_20;
    }
    String = wil::PropVariant::GetString((wil::PropVariant *)&pvar);
    if ( !wcscmp_0(String, L"Hide") )
    {
      *a3 = CKnownFoldersFilter::IsKnownFolderSetByPolicy(v11, a2);
      goto LABEL_19;
    }
    if ( wcscmp_0(String, L"Show") )
      goto LABEL_19;
    propvar.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v18 + 24LL))(
           v18,
           L"BaseFolderId",
           &propvar) >= 0 )
    {
      pguid = GUID_NULL;
      if ( !propvar.vt )
      {
        v7 = -2147023728;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\KnownFolderFilter.h",
          (const char *)v7);
LABEL_14:
        PropVariantClear(&propvar);
        PropVariantClear(&pvar);
        goto LABEL_20;
      }
      v7 = PropVariantToGUID(&propvar, &pguid);
      if ( (v7 & 0x80000000) != 0 )
        goto LABEL_13;
      v17 = 0LL;
      v12 = *(_QWORD *)this;
      v13 = *(__int64 (__fastcall **)(__int64, GUID *, struct IKnownFolder **))(**(_QWORD **)this + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      v14 = v13(v12, &pguid, &v17);
      v7 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x54,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\KnownFolderFilter.h",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        goto LABEL_14;
      }
      *a3 = !CKnownFoldersFilter::IsKnownFolderSetByPolicy(v15, v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    }
    PropVariantClear(&propvar);
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3E,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\KnownFolderFilter.h",
    (const char *)(unsigned int)v6);
  return v7;
}
