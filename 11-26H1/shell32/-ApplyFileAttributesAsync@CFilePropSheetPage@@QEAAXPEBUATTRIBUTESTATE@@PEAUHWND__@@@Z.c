/*
 * XREFs of ?ApplyFileAttributesAsync@CFilePropSheetPage@@QEAAXPEBUATTRIBUTESTATE@@PEAUHWND__@@@Z @ 0x1803CCFA0
 * Callers:
 *     ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180479D40 (-Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x1803DB998 (-_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z.c)
 */

void __fastcall CFilePropSheetPage::ApplyFileAttributesAsync(
        CFilePropSheetPage *this,
        const struct ATTRIBUTESTATE *a2,
        HWND a3)
{
  __int64 v5; // rax
  DWORD (__cdecl *v6)(LPVOID); // rdx
  HWND v7; // rcx

  *((_QWORD *)this + 171) = a3;
  if ( a3 )
    EnableWindow(a3, 0);
  v5 = *((_QWORD *)this + 161);
  v6 = (DWORD (__cdecl *)(LPVOID))CFilePropSheetPage::s_ApplyMultipleThreadProc;
  *(_OWORD *)((char *)this + 1332) = *(_OWORD *)a2;
  *((_OWORD *)this + 84) = *(_OWORD *)((char *)a2 + 12);
  if ( !*(_DWORD *)(v5 + 656) )
    v6 = (DWORD (__cdecl *)(LPVOID))CFilePropSheetPage::s_ApplySingleThreadProc;
  CFilePropSheetPage::_RunWorker(this, v6);
  v7 = (HWND)*((_QWORD *)this + 171);
  if ( v7 )
  {
    EnableWindow(v7, 1);
    *((_QWORD *)this + 171) = 0LL;
  }
}
