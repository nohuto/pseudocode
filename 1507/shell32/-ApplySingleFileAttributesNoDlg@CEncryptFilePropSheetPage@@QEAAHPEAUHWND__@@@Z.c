/*
 * XREFs of ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x1802A4150
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x1802A4CE0 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 * Callees:
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1803101D8 (-ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x180434B1C (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 *     ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x18043529C (-_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 *     ?_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x18043538C (-_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 */

__int64 __fastcall CEncryptFilePropSheetPage::ApplySingleFileAttributesNoDlg(CEncryptFilePropSheetPage *this, HWND a2)
{
  unsigned int v3; // esi
  int v4; // eax
  __int64 v5; // xmm1_8
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0;
  if ( *((_DWORD *)this + 454) )
  {
    CFilePropSheetPage::_CreateAttributeProgressDlg(this);
    v3 = CFilePropSheetPage::ApplyRecursiveFolderAttribs(this, (const unsigned __int16 *)this + 12);
    SHChangeNotify(4096, 5u, (char *)this + 24, 0LL);
    CFilePropSheetPage::_DestroyAttributeProgressDlg(this);
  }
  else
  {
    v3 = CFilePropSheetPage::ApplyFileAttributes(this, (const unsigned __int16 *)this + 12, a2, &v7);
    if ( v7 )
      SHChangeNotify(0x2000, 5u, (char *)this + 24, 0LL);
  }
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 469);
    v5 = *(_QWORD *)((char *)this + 1868);
    *((_OWORD *)this + 114) = *(_OWORD *)((char *)this + 1852);
    *((_QWORD *)this + 230) = v5;
    *((_DWORD *)this + 462) = v4;
  }
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return v3;
}
