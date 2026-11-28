/*
 * XREFs of ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x18034BD98
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x1803408E0 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z @ 0x1803449D0 (-SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003E984 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18003FC34 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18003FDA4 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x18003FE5C (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180087194 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1800BBE0C (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x18034F24C (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_SwitchToViewModeAndIconSize(struct IViewSettings **this, unsigned int a2, __int64 a3)
{
  enum FOLDERVIEWMODE v3; // edi
  int v4; // esi
  enum FOLDERVIEWMODE v7; // ebx
  int v8; // ecx
  int ViewMode; // r12d
  int LogicalImageSize; // r15d
  bool v11; // zf
  unsigned int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx

  v3 = FVM_FIRST;
  v4 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0qq_EtwEventWriteTransfer(this, &Shell32_DefView_ViewModeChange_Start, a2, (unsigned int)a3);
  v7 = FVM_SMALLICON;
  switch ( a2 )
  {
    case 3u:
      v8 = 40964;
      goto LABEL_19;
    case 4u:
      v8 = 40965;
      goto LABEL_19;
    case 6u:
      v8 = 40966;
      goto LABEL_19;
    case 8u:
      v8 = 40967;
      goto LABEL_19;
  }
  switch ( v4 )
  {
    case 16:
      v8 = 40963;
      goto LABEL_19;
    case 48:
      v8 = 40962;
      goto LABEL_19;
    case 96:
      v8 = 40961;
      goto LABEL_19;
    case 256:
      v8 = 40960;
LABEL_19:
      _Fire_CommandHandlerInvokeTelemetry(v8, 0, a3, 2, 0LL, (__int64)this, 0);
      break;
  }
  ViewMode = IViewSettings_GetViewMode(this[173]);
  if ( a2 != -1 )
    v3 = a2;
  LogicalImageSize = IViewSettings_GetLogicalImageSize(this[173]);
  if ( ((_DWORD)this[111] & 0x10000000) != 0 )
    goto LABEL_31;
  if ( v3 == FVM_LIST )
    goto LABEL_33;
  if ( (unsigned int)LogicalViewModeFromViewMode(v3) != 3 )
  {
LABEL_31:
    v11 = v3 == FVM_THUMBSTRIP;
    v7 = FVM_THUMBNAIL;
LABEL_32:
    if ( v11 )
      goto LABEL_34;
    goto LABEL_33;
  }
  if ( v3 == FVM_SMALLICON )
  {
    if ( v4 > 32 || (IViewSettings_GetFolderFlags(this[173]) & 0x20000) != 0 )
    {
      v7 = FVM_THUMBNAIL;
      goto LABEL_34;
    }
  }
  else if ( v4 <= 32 )
  {
    v11 = (IViewSettings_GetFolderFlags(this[173]) & 0x20000) == 0;
    goto LABEL_32;
  }
LABEL_33:
  v7 = v3;
LABEL_34:
  v12 = LogicalViewModeFromViewMode(v7);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v13 + 56))(v14, v12, (unsigned int)v4);
  if ( ViewMode != (unsigned int)IViewSettings_GetViewMode(this[173]) )
    CDefView::_FireEvent((CDefView *)this, 205, 0LL);
  if ( LogicalImageSize != (unsigned int)IViewSettings_GetLogicalImageSize(this[173]) )
    CDefView::_FireEvent((CDefView *)this, 215, 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McTemplateU0qq_EtwEventWriteTransfer(v15, &Shell32_DefView_ViewModeChange_Stop, a2, (unsigned int)v4);
}
