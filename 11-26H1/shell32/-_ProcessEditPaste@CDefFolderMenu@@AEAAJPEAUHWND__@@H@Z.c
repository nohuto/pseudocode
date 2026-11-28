/*
 * XREFs of ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x1802E3624
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180084BF0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x18003AF90 (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18003C8E4 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x1800867D0 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x1801DC3D8 (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1802DCC20 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 *     ?SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z @ 0x1802E246C (-SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefFolderMenu::_ProcessEditPaste(CDefFolderMenu *this, EdpHelpers *a2, int a3)
{
  HCURSOR CursorW; // rax
  HCURSOR v7; // r15
  int inited; // eax
  unsigned int v9; // ebx
  int Clipboard; // eax
  __int64 v11; // rdx
  int DWORD; // r13d
  __int64 v13; // r8
  int v14; // esi
  int v15; // r14d
  struct IDropTarget *v16; // r8
  LPDATAOBJECT ppDataObj; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v7 = SetCursor(CursorW);
  inited = CDefFolderMenu::_InitDropTarget(this);
  v9 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8B5,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)inited);
LABEL_12:
    MessageBeep(0);
    return v9;
  }
  ppDataObj = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDataObj);
  Clipboard = _GetClipboard(&ppDataObj);
  v9 = Clipboard;
  if ( Clipboard < 0 )
  {
    v11 = 2231LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)Clipboard);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDataObj);
    goto LABEL_12;
  }
  DWORD = DataObj_GetDWORD(ppDataObj, word_180723EDC, 5u);
  Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this + 1), (a3 != 0) + 12320, v13, (__int64)ppDataObj);
  v14 = a3 != 0 ? 4 : -5;
  v15 = a3 != 0 ? 0x800C : 0;
  Clipboard = EdpHelpers::SetEnterpriseIdFromDataObjectOrClipboard(
                (EdpHelpers *)ppDataObj,
                *((struct IDataObject **)this + 14),
                v16);
  v9 = Clipboard;
  if ( Clipboard < 0 )
  {
    v11 = 2248LL;
    goto LABEL_11;
  }
  Clipboard = EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(a2, *((_QWORD ***)this + 14), ppDataObj, 0LL);
  v9 = Clipboard;
  if ( Clipboard < 0 )
  {
    v11 = 2252LL;
    goto LABEL_11;
  }
  Clipboard = SimulateDropWithPasteSucceeded(
                *((_QWORD *)this + 14),
                ppDataObj,
                (unsigned int)(v15 + 1),
                0LL,
                DWORD & (unsigned int)v14,
                *((_QWORD *)this + 32),
                1);
  v9 = Clipboard;
  if ( Clipboard < 0 )
  {
    v11 = 2254LL;
    goto LABEL_11;
  }
  SetCursor(v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDataObj);
  return 0LL;
}
