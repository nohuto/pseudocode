/*
 * XREFs of ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z
 * Callers:
 *     ?ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?EnsureManager@CKnownFoldersFilter@@AEAAJXZ
 *     ?GetKnownFolderTarget@CKnownFoldersFilter@@QEAA?AU_GUID@@AEBU2@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CKnownFoldersFilter::ShouldShowInstanceFolder(
        CKnownFoldersFilter *this,
        const struct _GUID *a2,
        bool *a3)
{
  int v6; // eax
  CKnownFoldersFilter *v7; // rcx
  unsigned int v8; // ebx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, struct _GUID *, struct IKnownFolder **); // rbx
  int ShouldShowKnownFolder; // eax
  __int64 v13; // rdx
  struct IKnownFolder *v14; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID Buf1; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 1;
  v6 = CKnownFoldersFilter::EnsureManager(this);
  v8 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      97LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\KnownFolderFilter.h",
      (const char *)(unsigned int)v6);
    return v8;
  }
  CKnownFoldersFilter::GetKnownFolderTarget(v7, &Buf1, a2);
  if ( memcmp_0(&Buf1, &GUID_NULL, 0x10uLL) )
  {
    v14 = 0LL;
    v10 = *(_QWORD *)this;
    v11 = *(__int64 (__fastcall **)(__int64, struct _GUID *, struct IKnownFolder **))(**(_QWORD **)this + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    ShouldShowKnownFolder = v11(v10, &Buf1, &v14);
    v8 = ShouldShowKnownFolder;
    if ( ShouldShowKnownFolder < 0 )
    {
      v13 = 103LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\KnownFolderFilter.h",
        (const char *)(unsigned int)ShouldShowKnownFolder);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      return v8;
    }
    ShouldShowKnownFolder = CKnownFoldersFilter::ShouldShowKnownFolder(this, v14, a3);
    v8 = ShouldShowKnownFolder;
    if ( ShouldShowKnownFolder < 0 )
    {
      v13 = 104LL;
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  return 0LL;
}
