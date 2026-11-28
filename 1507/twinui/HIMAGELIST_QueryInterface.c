/*
 * XREFs of HIMAGELIST_QueryInterface @ 0x18012CC58
 * Callers:
 *     CreateBitmapFromIcon @ 0x18012CA14 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800F1EC4 (_GetProcFromComCtl32.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

HRESULT __stdcall HIMAGELIST_QueryInterface(HIMAGELIST himl, const IID *const riid, void **ppv)
{
  CTileHost *v3; // rbx

  v3 = qword_18072DE00;
  if ( qword_18072DE00 == (CTileHost *)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18072DE00, "HIMAGELIST_QueryInterface");
    v3 = qword_18072DE00;
  }
  if ( v3 )
    return ((__int64 (__fastcall *)(HIMAGELIST, GUID *, void **))v3)(
             himl,
             &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
             ppv);
  else
    return -2147467259;
}
