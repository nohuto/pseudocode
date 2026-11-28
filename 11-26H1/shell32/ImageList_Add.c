/*
 * XREFs of ImageList_Add @ 0x18057B448
 * Callers:
 *     ?ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z @ 0x180443C1C (-ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z.c)
 *     ?ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z @ 0x180443D4C (-ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x180462E2C (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall ImageList_Add(HIMAGELIST himl, HBITMAP hbmImage, HBITMAP hbmMask)
{
  __int64 (__fastcall *v3)(HIMAGELIST, HBITMAP, HBITMAP); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, HBITMAP, HBITMAP))qword_180724370;
  if ( qword_180724370 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180724370, "ImageList_Add");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, HBITMAP, HBITMAP))qword_180724370;
  }
  if ( v3 )
    return v3(himl, hbmImage, hbmMask);
  else
    return -1;
}
