/*
 * XREFs of FreeDesktop
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagWINDOWSTATION@@@@YAXPEAPEAUtagWINDOWSTATION@@@Z
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?FreeView@@YAXPEAU_EPROCESS@@PEAUtagDESKTOP@@@Z
 *     _CancelMagnificationInputTransform
 *     CleanupIAMAccess
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     MagpClearDesktopMonitorInputTransforms
 *     MagpResetDesktopMonitorRenderTransforms
 */

__int64 __fastcall FreeDesktop(__int64 a1)
{
  __int64 v1; // rbx
  unsigned __int32 v2; // esi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserGdiSessionState; // rax
  _KPROCESS *v6; // rax
  __int64 v7; // rdi
  void *v8; // rdi
  void *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  char v14; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v14);
  if ( *(_QWORD *)(v1 + 224) )
  {
    CancelMagnificationInputTransform();
  }
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    MagpClearDesktopMonitorInputTransforms(v1);
    MagpResetDesktopMonitorRenderTransforms(v1);
  }
  CleanupIAMAccess((struct tagDESKTOP *)v1, v3);
  *(_DWORD *)(v1 + 48) |= 4u;
  UserGdiSessionState = W32GetUserGdiSessionState(v4);
  FreeView(*(PRKPROCESS *)(UserGdiSessionState + 40), (struct tagDESKTOP *)v1);
  v6 = (_KPROCESS *)ReferenceDwmProcess();
  v7 = (__int64)v6;
  if ( v6 )
  {
    FreeView(v6, (struct tagDESKTOP *)v1);
    DereferenceDwmProcess(v7);
  }
  v8 = *(void **)(v1 + 136);
  if ( v8 )
  {
    RtlDestroyHeap(*(PVOID *)(v1 + 136));
    v2 = MmUnmapViewInSessionSpace(v8);
    ObfDereferenceObject(*(PVOID *)(v1 + 128));
  }
  v9 = *(void **)(v1 + 8);
  if ( v9 )
  {
    Win32FreePool(v9);
  }
  DeferrableUnlockObjectAssignment<tagWINDOWSTATION>((_QWORD **)(v1 + 40));
  if ( !v14 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v12);
  }
  return v2;
}
