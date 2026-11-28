/*
 * XREFs of ?_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEFAU_ITEMIDLIST@@@Z @ 0x1801963BC
 * Callers:
 *     PropVariantToIDList @ 0x1801964F0 (PropVariantToIDList.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetIDListFromObject(struct IUnknown *a1, struct _ITEMIDLIST **a2)
{
  int v4; // edi
  IUnknown_vtbl *v5; // rax
  void (*v6)(void); // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = -2147467262;
  if ( a1 )
  {
    v5 = a1->__vftable;
    v9 = 0LL;
    v8 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v5->QueryInterface)(
           a1,
           &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
           &v8) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST **))(*(_QWORD *)v8 + 40LL))(v8, a2);
      v6 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
LABEL_8:
      v6();
      return (unsigned int)v4;
    }
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->QueryInterface)(
           a1,
           &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
           &v9) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST **))(*(_QWORD *)v9 + 40LL))(v9, a2);
      if ( v4 >= 1 )
        v4 = -2147467259;
      v6 = *(void (**)(void))(*(_QWORD *)v9 + 16LL);
      goto LABEL_8;
    }
  }
  return (unsigned int)v4;
}
