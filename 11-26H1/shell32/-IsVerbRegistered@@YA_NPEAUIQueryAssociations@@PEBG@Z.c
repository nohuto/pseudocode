/*
 * XREFs of ?IsVerbRegistered@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x18058F838
 * Callers:
 *     ?IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z @ 0x18058F8FC (-IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall IsVerbRegistered(struct IQueryAssociations *a1, const unsigned __int16 *a2)
{
  struct IQueryAssociationsVtbl *lpVtbl; // rax
  HRESULT (__stdcall *Init)(IQueryAssociations *, ASSOCF, LPCWSTR, HKEY, HWND); // rbx
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, __int64, const unsigned __int16 *, GUID *, __int64 *); // rbx
  bool v8; // bl
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11[2]; // [rsp+38h] [rbp-10h] BYREF

  lpVtbl = a1->lpVtbl;
  v10 = 0LL;
  v11[0] = 0LL;
  Init = lpVtbl->Init;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v8 = 0;
  if ( ((int (__fastcall *)(struct IQueryAssociations *, GUID *, __int64 *))Init)(
         a1,
         &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         &v10) >= 0 )
  {
    v6 = v10;
    v7 = *(int (__fastcall **)(__int64, __int64, const unsigned __int16 *, GUID *, __int64 *))(*(_QWORD *)v10 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    if ( v7(v6, 35651598LL, a2, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, v11) >= 0 )
      v8 = 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return v8;
}
