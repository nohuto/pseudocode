/*
 * XREFs of HIMAGELIST_QueryInterface @ 0x18000B0BC
 * Callers:
 *     CreateBitmapFromIcon @ 0x18000959C (CreateBitmapFromIcon.c)
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z @ 0x1802079A0 (-ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __stdcall HIMAGELIST_QueryInterface(HIMAGELIST himl, const IID *const riid, void **ppv)
{
  LPWSTR v3; // rbx

  v3 = qword_180711030;
  if ( qword_180711030 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32(&qword_180711030, "HIMAGELIST_QueryInterface");
    v3 = qword_180711030;
  }
  if ( v3 )
    return ((__int64 (__fastcall *)(HIMAGELIST, const IID *const, void **))v3)(himl, riid, ppv);
  else
    return -2147467259;
}
