/*
 * XREFs of ?_ProcessEditPaste@CDefFolderMenu@@AEAAJH@Z @ 0x18021A598
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180071140 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SimulateDropWithPasteSucceeded @ 0x18020F58C (SimulateDropWithPasteSucceeded.c)
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x180219B1C (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x18021A1E8 (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 *     DataObj_GetDWORD @ 0x1804ED78C (DataObj_GetDWORD.c)
 *     Fire_ExplorerTelemetryFromSiteWithDataObject @ 0x1804FC258 (Fire_ExplorerTelemetryFromSiteWithDataObject.c)
 */

__int64 __fastcall CDefFolderMenu::_ProcessEditPaste(IUnknown **this, int a2)
{
  HCURSOR CursorW; // rax
  HCURSOR v5; // r14
  int inited; // esi
  int DWORD; // ebx
  __int64 v8; // r9
  __int64 v9; // r8
  int v10; // ebx
  LPDATAOBJECT ppDataObj; // [rsp+40h] [rbp-28h] BYREF

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v5 = SetCursor(CursorW);
  inited = CDefFolderMenu::_InitDropTarget((CDefFolderMenu *)this);
  if ( inited >= 0 )
  {
    inited = _GetClipboard(&ppDataObj);
    if ( inited >= 0 )
    {
      DWORD = DataObj_GetDWORD(ppDataObj, (unsigned __int16)word_1807125AC, 5LL);
      Fire_ExplorerTelemetryFromSiteWithDataObject(this[1], (unsigned int)(a2 != 0) + 12320);
      if ( a2 )
      {
        v9 = 32781LL;
        v10 = DWORD & 4;
      }
      else
      {
        v9 = 1LL;
        v10 = DWORD & 0xFFFFFFFB;
      }
      inited = SimulateDropWithPasteSucceeded(this[14], (__int64)ppDataObj, v9, v8, v10, this[31], 1);
      ((void (__fastcall *)(LPDATAOBJECT))ppDataObj->lpVtbl->Release)(ppDataObj);
    }
  }
  SetCursor(v5);
  if ( inited < 0 )
    MessageBeep(0);
  return (unsigned int)inited;
}
