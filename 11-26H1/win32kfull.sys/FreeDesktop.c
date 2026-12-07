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

__int64 __fastcall FreeDesktop(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int32 v3; // esi
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 UserGdiSessionState; // rax
  _KPROCESS *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdi
  void *v12; // rdi
  void *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  char v18; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v18, a2);
  if ( *(_QWORD *)(v2 + 224) )
  {
    CancelMagnificationInputTransform();
  }
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    MagpClearDesktopMonitorInputTransforms(v2);
    MagpResetDesktopMonitorRenderTransforms(v2);
  }
  CleanupIAMAccess((struct tagDESKTOP *)v2, v4, v5, v6);
  *(_DWORD *)(v2 + 48) |= 4u;
  UserGdiSessionState = W32GetUserGdiSessionState(v7);
  FreeView(*(PRKPROCESS *)(UserGdiSessionState + 40), (struct tagDESKTOP *)v2);
  v9 = (_KPROCESS *)ReferenceDwmProcess();
  v11 = (__int64)v9;
  if ( v9 )
  {
    FreeView(v9, (struct tagDESKTOP *)v2);
    DereferenceDwmProcess(v11);
  }
  v12 = *(void **)(v2 + 136);
  if ( v12 )
  {
    RtlDestroyHeap(*(PVOID *)(v2 + 136));
    v3 = MmUnmapViewInSessionSpace(v12);
    ObfDereferenceObject(*(PVOID *)(v2 + 128));
  }
  v13 = *(void **)(v2 + 8);
  if ( v13 )
  {
    Win32FreePool(v13);
  }
  DeferrableUnlockObjectAssignment<tagWINDOWSTATION>((_QWORD *)(v2 + 40), v10);
  if ( !v18 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
  }
  return v3;
}
