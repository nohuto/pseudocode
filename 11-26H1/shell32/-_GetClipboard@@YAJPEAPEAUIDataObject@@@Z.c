/*
 * XREFs of ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x18003AF90
 * Callers:
 *     Def_ArePasteEffectsAvailable @ 0x18003AD04 (Def_ArePasteEffectsAvailable.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x1802E3624 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x18003B088 (-get@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AX.c)
 *     ?GetClipboard_@Shell32LoggingTelemetry@@QEAAXJK@Z @ 0x1801604D4 (-GetClipboard_@Shell32LoggingTelemetry@@QEAAXJK@Z.c)
 */

__int64 __fastcall _GetClipboard(LPDATAOBJECT *ppDataObj)
{
  int v1; // esi
  HWND ClipboardOwner; // rax
  DWORD v4; // r15d
  __int64 v5; // rcx
  unsigned int Clipboard; // ebx
  _DWORD *v7; // rcx
  DWORD v9; // eax
  Shell32LoggingTelemetry *v10; // rcx

  *ppDataObj = 0LL;
  v1 = 5;
  ClipboardOwner = GetClipboardOwner();
  if ( ClipboardOwner && IsHungAppWindow(ClipboardOwner) )
  {
    Clipboard = -2147023436;
  }
  else
  {
    v4 = 0;
    Clipboard = OleGetClipboard(ppDataObj);
    while ( Clipboard == -2147221040 )
    {
      if ( !--v1 )
        break;
      Sleep(v4);
      Clipboard = OleGetClipboard(ppDataObj);
      v5 = 1LL;
      v9 = v4;
      v4 *= 2;
      if ( !v9 )
        v4 = 1;
    }
  }
  v7 = *(_DWORD **)(wil::details::static_lazy<Shell32LoggingTelemetry>::get(
                      v5,
                      _lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_)
                  + 8);
  if ( v7 && *v7 )
  {
    wil::details::static_lazy<Shell32LoggingTelemetry>::get(
      v7,
      _lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_);
    Shell32LoggingTelemetry::GetClipboard_(v10, Clipboard, 5 - v1);
  }
  return Clipboard;
}
