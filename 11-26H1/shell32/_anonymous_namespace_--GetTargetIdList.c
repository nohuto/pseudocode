/*
 * XREFs of _anonymous_namespace_::GetTargetIdList @ 0x18006E758
 * Callers:
 *     SHGetTargetFolderIDList @ 0x18006E2C0 (SHGetTargetFolderIDList.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UILinkTarget@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILinkTarget@@@WRL@Microsoft@@@Details@12@@Z @ 0x180174F54 (--$As@UILinkTarget@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UILinkTa.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall anonymous_namespace_::GetTargetIdList(__int64 *a1, LPITEMIDLIST *a2)
{
  __int64 v3; // rax
  __int64 (__fastcall *v5)(__int64 *, _QWORD, const GUID *, GUID *, int *); // rbx
  int v6; // ebx
  int v8; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, _QWORD, GUID *, IUnknown **); // rbx
  HRESULT v13; // eax
  __int64 v14; // rdx
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-18h] BYREF
  int v17[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  v3 = *a1;
  *(_QWORD *)v17 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, int *))(v3 + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
  v6 = v5(a1, 0LL, &BHID_SFUIObject, &GUID_000214f9_0000_0000_c000_000000000046, v17);
  if ( v6 >= 0 )
  {
    v15 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IShellLinkW>::As<ILinkTarget>(v17, &v15) < 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, LPITEMIDLIST *))(**(_QWORD **)v17 + 32LL))(*(_QWORD *)v17, a2);
      v6 = v8;
      if ( v8 < 0 )
      {
        v9 = (unsigned int)v8;
        v10 = 173LL;
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (int)"onecoreuap\\shell\\lib\\idllib.cpp",
          (const char *)v9);
LABEL_7:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        goto LABEL_2;
      }
LABEL_14:
      if ( *a2 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        v6 = 0;
        goto LABEL_2;
      }
      v6 = -2147023728;
      v10 = 176LL;
      v9 = 2147943568LL;
      goto LABEL_6;
    }
    v11 = v15;
    punk = 0LL;
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v15 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    v13 = v12(v11, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &punk);
    v6 = v13;
    if ( v13 >= 0 )
    {
      v13 = SHGetIDListFromObject(punk, a2);
      v6 = v13;
      if ( v13 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        goto LABEL_14;
      }
      v14 = 169LL;
    }
    else
    {
      v14 = 168LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecoreuap\\shell\\lib\\idllib.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    goto LABEL_7;
  }
LABEL_2:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
  return (unsigned int)v6;
}
