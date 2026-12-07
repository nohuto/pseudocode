/*
 * XREFs of HIMAGELIST_QueryInterface
 * Callers:
 *     CreateBitmapFromIcon
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __stdcall HIMAGELIST_QueryInterface(HIMAGELIST himl, const IID *const riid, void **ppv)
{
  __int64 (__fastcall *v3)(HIMAGELIST, const IID *const, void **); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, const IID *const, void **))qword_1807242A0;
  if ( qword_1807242A0 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1807242A0, "HIMAGELIST_QueryInterface");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, const IID *const, void **))qword_1807242A0;
  }
  if ( v3 )
  {
    return v3(himl, riid, ppv);
  }
  else
  {
    return -2147467259;
  }
}
