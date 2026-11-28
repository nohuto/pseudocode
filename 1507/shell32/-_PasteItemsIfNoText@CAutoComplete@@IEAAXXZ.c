/*
 * XREFs of ?_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ @ 0x180358510
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800FFF0C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetShellItemsAsTextHGLOBAL @ 0x18020BEF4 (GetShellItemsAsTextHGLOBAL.c)
 */

void __fastcall CAutoComplete::_PasteItemsIfNoText(HWND *this)
{
  HANDLE ClipboardData; // rax
  HGLOBAL v3; // rbx
  LPVOID v4; // rax
  HGLOBAL hMem; // [rsp+20h] [rbp-28h] BYREF
  LPDATAOBJECT ppDataObj; // [rsp+28h] [rbp-20h] BYREF

  ClipboardData = GetClipboardData(0xDu);
  if ( ClipboardData )
  {
    GlobalUnlock(ClipboardData);
  }
  else if ( OleInitialize(0LL) >= 0 )
  {
    if ( OleGetClipboard(&ppDataObj) >= 0 )
    {
      if ( (int)GetShellItemsAsTextHGLOBAL((__int64)ppDataObj, 1, (unsigned __int16 **)&hMem) >= 0 )
      {
        v3 = hMem;
        v4 = GlobalLock(hMem);
        if ( v4 )
        {
          SendMessageW(this[140], 0xC2u, 0LL, (LPARAM)v4);
          GlobalUnlock(v3);
        }
        GlobalFree(v3);
      }
      ((void (__fastcall *)(LPDATAOBJECT))ppDataObj->lpVtbl->Release)(ppDataObj);
    }
    OleUninitialize();
  }
}
