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
  __int64 (__fastcall *v3)(HIMAGELIST, GUID *, void **); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, GUID *, void **))qword_1804DA2A8;
  if ( qword_1804DA2A8 == -1 )
  {
    GetProcFromComCtl32(&qword_1804DA2A8, "HIMAGELIST_QueryInterface");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, GUID *, void **))qword_1804DA2A8;
  }
  if ( v3 )
  {
    return v3(himl, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, ppv);
  }
  else
  {
    return -2147467259;
  }
}
