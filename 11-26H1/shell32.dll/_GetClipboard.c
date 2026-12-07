/*
 * XREFs of ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z
 * Callers:
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z
 *     Def_ArePasteEffectsAvailable
 * Callees:
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AXXZ@Z
 *     ?GetClipboard_@Shell32LoggingTelemetry@@QEAAXJK@Z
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
      {
        break;
      }
      Sleep(v4);
      Clipboard = OleGetClipboard(ppDataObj);
      v5 = 1LL;
      v9 = v4;
      v4 *= 2;
      if ( !v9 )
      {
        v4 = 1;
      }
    }
  }
  v7 = (_DWORD *)wil::details::static_lazy<Shell32LoggingTelemetry>::get(
                   v5,
                   (void (__cdecl *)())_lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_)[1];
  if ( v7 && *v7 )
  {
    wil::details::static_lazy<Shell32LoggingTelemetry>::get(
      (__int64)v7,
      (void (__cdecl *)())_lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_);
    Shell32LoggingTelemetry::GetClipboard_(v10, Clipboard, 5 - v1);
  }
  return Clipboard;
}
