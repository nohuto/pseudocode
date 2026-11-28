/*
 * XREFs of CFilePropSheetPage_Create @ 0x1803DC654
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1803613BC (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     EncryptDirectory @ 0x1803DC6E8 (EncryptDirectory.c)
 *     FileSystem_AddPages @ 0x1803DC7D0 (FileSystem_AddPages.c)
 *     ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180479D40 (-Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CFilePropSheetPage@@QEAA@XZ @ 0x1803CCE60 (--0CFilePropSheetPage@@QEAA@XZ.c)
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x1803CDFC0 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 */

__int64 __fastcall CFilePropSheetPage_Create(CFilePropSheetPage **a1)
{
  unsigned int v2; // ebx
  CFilePropSheetPage *v3; // rax
  CFilePropSheetPage *v4; // rdi
  _QWORD *v5; // rax

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = (CFilePropSheetPage *)operator new(0x5C0uLL);
  if ( v3 )
  {
    v4 = CFilePropSheetPage::CFilePropSheetPage(v3);
    if ( v4 )
    {
      v5 = operator new(0x2A0uLL);
      if ( v5 )
      {
        v5[5] = 0LL;
        *((_DWORD *)v5 + 162) = 1;
      }
      *((_QWORD *)v4 + 161) = v5;
      if ( v5 )
      {
        v2 = 0;
        *a1 = v4;
      }
      else
      {
        CFilePropSheetPage::Release(v4);
      }
    }
  }
  return v2;
}
