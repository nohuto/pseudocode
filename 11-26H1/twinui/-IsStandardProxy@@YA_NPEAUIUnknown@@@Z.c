/*
 * XREFs of ?IsStandardProxy@@YA_NPEAUIUnknown@@@Z @ 0x1802E3134
 * Callers:
 *     ??0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z @ 0x1802E24C0 (--0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall IsStandardProxy(struct IUnknown *a1)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  int v3; // ebx
  IUnknown_vtbl *v4; // rax
  HRESULT (__cdecl *v5)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, GUID *, __int64 *); // rdi
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  if ( a1 )
  {
    QueryInterface = a1->QueryInterface;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
    v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
           a1,
           &GUID_00000144_0000_0000_c000_000000000046,
           &v9);
    if ( v3 == -2147467262 )
    {
      v4 = a1->__vftable;
      v10 = 0LL;
      v5 = v4->QueryInterface;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
      v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v5)(
             a1,
             &GUID_00000021_0000_0000_c000_000000000046,
             &v10);
      if ( v3 >= 0 )
      {
        v6 = v10;
        v7 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
        v3 = v7(v6, &GUID_00000144_0000_0000_c000_000000000046, &v9);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
    }
  }
  else
  {
    v3 = -2147467259;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  return v3 >= 0;
}
