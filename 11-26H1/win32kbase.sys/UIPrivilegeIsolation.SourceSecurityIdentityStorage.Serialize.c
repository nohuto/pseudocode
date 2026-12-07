/*
 * XREFs of ?Serialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@SA?AU12@AEBVSourceSecurityIdentity@2@@Z
 * Callers:
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 *     ?ProcessPTPMouseInput@CHidInput@@QEAAXPEAXPEAU_MOUSE_INPUT_DATA@@_K2K@Z
 *     ?QueueMouseEvent@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUMouseInputProcessingState@@PEBU_SUBPIXELS@@PEBUtagUIPI_INFO_INT@@PEBUtagPOINT@@@Z
 *     ?QueuePTPMouseEvent@CPTPProcessor@@AEAA_NUtagPOINT@@K_K11HPEBUtagUIPI_INFO_INT@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?RIMCaptureInjectorIdentity@@YAXPEAURIMDEV@@@Z
 *     ?SetSystemPendingMouseMoveData@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     ?UpdateGlobalCursorOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@AEBUtagPOINT@@PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize(__int64 a1, int *a2)
{
  int v2; // eax
  int v3; // r8d
  int v4; // r9d
  bool v5; // zf

  v2 = *a2;
  v3 = a2[1];
  v4 = a2[2];
  *(_QWORD *)a1 = 0xFFFFFFFFLL;
  *(_DWORD *)a1 = v2;
  *(_DWORD *)(a1 + 4) = v3;
  *(_DWORD *)(a1 + 8) = v4;
  v5 = *((_BYTE *)a2 + 12) == 0;
  *(_DWORD *)(a1 + 12) = a2[4];
  *(_DWORD *)(a1 + 16) = 3;
  if ( !v5 )
  {
    *(_DWORD *)(a1 + 16) = 7;
  }
  return a1;
}
