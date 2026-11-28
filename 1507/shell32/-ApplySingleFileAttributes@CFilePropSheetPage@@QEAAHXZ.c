/*
 * XREFs of ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180310454
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180296E44 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x18031C788 (-_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1803101D8 (-ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ @ 0x180328C74 (-_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x180434B1C (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 *     ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x18043529C (-_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 *     ?_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x18043538C (-_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 */

__int64 __fastcall CFilePropSheetPage::ApplySingleFileAttributes(CFilePropSheetPage *this)
{
  unsigned int v2; // esi
  int v3; // eax
  __int64 v4; // xmm1_8
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  if ( *((_DWORD *)this + 454) )
  {
    if ( (unsigned int)CFilePropSheetPage::_CreateAttributeProgressDlg(this) )
    {
      v2 = CFilePropSheetPage::ApplyRecursiveFolderAttribs(this, (const unsigned __int16 *)this + 12);
      SHChangeNotify(0x2000, 5u, (char *)this + 24, 0LL);
      SHChangeNotify(4096, 5u, (char *)this + 24, 0LL);
      CFilePropSheetPage::_DestroyAttributeProgressDlg(this);
    }
    else
    {
      v2 = 0;
    }
  }
  else
  {
    v2 = CFilePropSheetPage::ApplyFileAttributes(this, (const unsigned __int16 *)this + 12, *((HWND *)this + 236), &v6);
    if ( v6 )
      SHChangeNotify(0x2000, 5u, (char *)this + 24, 0LL);
  }
  if ( v2 )
  {
    CFilePropSheetPage::_UpdateTriStateCheckboxes(this);
    v3 = *((_DWORD *)this + 469);
    v4 = *(_QWORD *)((char *)this + 1868);
    *((_OWORD *)this + 114) = *(_OWORD *)((char *)this + 1852);
    *((_QWORD *)this + 230) = v4;
    *((_DWORD *)this + 462) = v3;
  }
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return v2;
}
