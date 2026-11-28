/*
 * XREFs of ImageList_Add @ 0x18055A3D4
 * Callers:
 *     ?ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z @ 0x180207A48 (-ImageList_LoadMirroredImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@PEBGHHKII@Z.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x1802F796C (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __stdcall ImageList_Add(HIMAGELIST himl, HBITMAP hbmImage, HBITMAP hbmMask)
{
  LPWSTR v3; // rbx

  v3 = qword_180714A20;
  if ( qword_180714A20 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((__int64 *)&qword_180714A20, "ImageList_Add");
    v3 = qword_180714A20;
  }
  if ( v3 )
    return ((__int64 (__fastcall *)(HIMAGELIST, HBITMAP, HBITMAP))v3)(himl, hbmImage, hbmMask);
  else
    return -1;
}
