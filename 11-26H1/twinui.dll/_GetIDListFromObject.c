/*
 * XREFs of ?_GetIDListFromObject@@YAJPEAUIUnknown@@PEAPEFAU_ITEMIDLIST@@@Z
 * Callers:
 *     PropVariantToIDList
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _GetIDListFromObject(struct IUnknown *a1, struct _ITEMIDLIST **a2)
{
  int v4; // edi
  IUnknownVtbl *lpVtbl; // rax
  void (*v6)(void); // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = -2147467262;
  if ( a1 )
  {
    lpVtbl = a1->lpVtbl;
    v9 = 0LL;
    v8 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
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
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
           &v9) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST **))(*(_QWORD *)v9 + 40LL))(v9, a2);
      if ( v4 >= 1 )
      {
        v4 = -2147467259;
      }
      v6 = *(void (**)(void))(*(_QWORD *)v9 + 16LL);
      goto LABEL_8;
    }
  }
  return (unsigned int)v4;
}
