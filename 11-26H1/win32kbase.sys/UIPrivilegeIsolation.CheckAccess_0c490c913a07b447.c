/*
 * XREFs of ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AppContainerMatch@1@@Z
 * Callers:
 *     ?CanCallerAccessDestination@CInputDest@@QEBA_NXZ
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBVSourceSecurityIdentity@1@AEBUUIPIAccessor@@@Z
 *     ?InjectorCanAccessReceiver@HOOKMSGSTRUCT@@QEBA_NPEBUtagPROCESSINFO@@@Z
 *     ?IsHandleEntryAccessibleForIL@@YAHPEAU_HANDLEENTRY@@@Z
 *     ?MeetsUIPIThreshold@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@K@Z
 *     ?OwnerCanAccessMouseTarget@LLHookDispatchUIPIState@@QEBA_NPEAUtagTHREADINFO@@@Z
 *     ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 *     _anonymous_namespace_::ValidateUIPI
 *     NtUserChangeDisplaySettings
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserEnableTouchPad
 *     NtUserSetDisplayConfig
 *     NtUserSetKeyboardState
 *     NtUserSetSysColors
 *     NtUserSystemParametersInfo
 *     ValidateHwndEx
 * Callees:
 *     ?UIPIFailure@Win32k@InputTraceLogging@@SAXAEBUtagUIPI_INFO@@0_N@Z
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     Feature_UIPISystemILCompartmentGate__private_IsEnabledDeviceUsageNoInline
 *     W32GetCurrentWin32kSessionId
 */

char __fastcall UIPrivilegeIsolation::CheckAccess(const struct tagUIPI_INFO *a1, const struct tagUIPI_INFO *a2, int a3)
{
  int IsEnabledDeviceUsageNoInline; // eax
  int v7; // ecx
  unsigned int v8; // ebx
  unsigned int v9; // edi
  unsigned int CurrentWin32kSessionId; // eax
  unsigned int v12; // eax
  unsigned int v13; // ecx
  int v14; // r8d
  int v15; // edx
  unsigned int v16; // ebx
  unsigned int v17; // edi
  unsigned int v18; // eax

  IsEnabledDeviceUsageNoInline = Feature_UIPISystemILCompartmentGate__private_IsEnabledDeviceUsageNoInline();
  v7 = *((_DWORD *)a2 + 2);
  if ( v7 )
  {
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( *((_DWORD *)a1 + 2) != v7 && *(_DWORD *)a1 < 0x4000u )
      {
        goto LABEL_22;
      }
    }
    else if ( *((_DWORD *)a1 + 2) != v7 )
    {
      goto LABEL_22;
    }
  }
  if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
  {
    v8 = *((_DWORD *)a1 + 1);
    if ( !v8
      || (v9 = *((_DWORD *)a2 + 1), v9 == v8)
      || a3 == 1
      && (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
          (unsigned __int8)SeIsParentOfChildAppContainer(CurrentWin32kSessionId, v8, v9)) )
    {
      if ( *(_DWORD *)a1 >= *(_DWORD *)a2 )
      {
        return 1;
      }
    }
  }
  else
  {
    v12 = *(_DWORD *)a2;
    v13 = *(_DWORD *)a1;
    if ( *(_DWORD *)a1 > *(_DWORD *)a2 )
    {
      return 1;
    }
    if ( v13 == v12 )
    {
      v14 = *((_DWORD *)a2 + 1);
      v15 = *((_DWORD *)a1 + 1);
      if ( v15 == v14 || v15 == -1 || v14 == -1 )
      {
        return 1;
      }
    }
    if ( a3 == 1 && v13 == v12 )
    {
      v16 = *((_DWORD *)a2 + 1);
      v17 = *((_DWORD *)a1 + 1);
      v18 = W32GetCurrentWin32kSessionId();
      if ( (unsigned __int8)SeIsParentOfChildAppContainer(v18, v17, v16) )
      {
        return 1;
      }
    }
  }
LABEL_22:
  InputTraceLogging::Win32k::UIPIFailure(a1, a2);
  return 0;
}
