/*
 * XREFs of HIMAGELIST_QueryInterface @ 0x1801302E0
 * Callers:
 *     CreateBitmapFromIcon @ 0x18012FB94 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall HIMAGELIST_QueryInterface(HIMAGELIST himl, const IID *const riid, void **ppv)
{
  __int64 (__fastcall *v3)(HIMAGELIST, const IID *const, void **); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, const IID *const, void **))qword_1807242A0;
  if ( qword_1807242A0 == -1 )
  {
    GetProcFromComCtl32(&qword_1807242A0, "HIMAGELIST_QueryInterface");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, const IID *const, void **))qword_1807242A0;
  }
  if ( v3 )
    return v3(himl, riid, ppv);
  else
    return -2147467259;
}
