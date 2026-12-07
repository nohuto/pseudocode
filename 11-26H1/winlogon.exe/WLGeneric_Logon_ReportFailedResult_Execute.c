/*
 * XREFs of ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?IsRemoteLuidLogon@CSession@@QEAAHXZ
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?MyFormatMessage@@YAPEAGK@Z
 *     ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     UHHeapFree
 *     WluiDisplayRequestCredentialsError
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_Logon_ReportFailedResult_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  unsigned int v2; // esi
  CSession *v3; // rcx
  int v4; // r14d
  BOOL IsBoundToConsole; // eax
  CMachine *v6; // rcx
  BOOL v7; // eax
  void *v8; // rdx
  __int64 v9; // r8
  char v10; // r9
  int v11; // ecx
  unsigned __int16 *String; // rax
  int v13; // r15d
  int v14; // r12d
  unsigned __int16 *v15; // rbx
  BOOL v16; // eax
  __int128 v18; // [rsp+40h] [rbp-98h] BYREF
  __int64 v19; // [rsp+50h] [rbp-88h]
  __int128 v20; // [rsp+60h] [rbp-78h] BYREF
  __int64 v21; // [rsp+70h] [rbp-68h]
  int v22; // [rsp+E0h] [rbp+8h] BYREF
  int v23; // [rsp+E8h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+F0h] [rbp+18h] BYREF
  unsigned __int16 *v25; // [rsp+F8h] [rbp+20h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  hMem = 0LL;
  v2 = 0;
  v3 = *(CSession **)(v1 + 16);
  if ( *((_DWORD *)v3 + 37) == 1 || (v4 = 0, CSession::IsRemoteLuidLogon(v3)) )
  {
    v4 = 1;
  }
  v23 = 0;
  v22 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x54u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  WLEventWrite(&WLDiagEvt_LogonFailure_Stop, *(_DWORD *)(v1 + 48));
  IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
  v18 = 0LL;
  v19 = 0LL;
  ToSetTimeout(IsBoundToConsole ? 120000 : 30000, (__int64)&v18);
  ReportResult(v1, 0, 0, &hMem, &v22);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x55u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  ToResetTimeout();
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 320LL) )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x56u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
    }
    v2 = 1;
  }
  ProcessWluiResponse((__int64)v6, *(_DWORD *)(v1 + 52), *(_DWORD *)(v1 + 56), &v22);
  v7 = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
  if ( !(unsigned int)LockoutHandleFailedLogon((PLARGE_INTEGER)(v1 + 64), v7, 1) )
  {
    v4 = 1;
  }
  if ( *(int *)(v1 + 52) >= 0 )
  {
    if ( hMem )
    {
      MemoryFree(hMem);
    }
    v11 = *(_DWORD *)(v1 + 60);
    if ( v11 )
    {
      String = AllocAndLoadString(v11, 0LL);
    }
    else
    {
      String = MyFormatMessage(*(_DWORD *)(v1 + 48));
    }
    hMem = String;
  }
  if ( *(_DWORD *)(v1 + 52) == -1073741276 || *(_DWORD *)(v1 + 52) == -1073741714 && *(_DWORD *)(v1 + 56) == -1073741711 )
  {
    v13 = 1;
    v14 = 17;
  }
  else
  {
    v13 = 0;
    v14 = 16;
  }
  if ( hMem )
  {
    if ( !*(_DWORD *)(*(_QWORD *)(v1 + 16) + 404LL) )
    {
      v15 = AllocAndLoadString(0x3E8u, 0LL);
      v25 = v15;
      v16 = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
      v20 = 0LL;
      v21 = 0LL;
      ToSetTimeout(v16 ? 120000 : 30000, (__int64)&v20);
      RecordBlackboxInfo(L"WluiDisplayRequestCredentialsError", 1, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      WluiDisplayRequestCredentialsError(
        *(_DWORD *)(v1 + 52),
        *(_DWORD *)(v1 + 56),
        (__int64)v15,
        (__int64)hMem,
        v14,
        &v23);
      RecordBlackboxInfo(L"WluiDisplayRequestCredentialsError", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
      ToResetTimeout();
      if ( v15 )
      {
        UHHeapFree((void **)&v25);
      }
    }
  }
  if ( *(int *)(v1 + 52) >= 0 && hMem )
  {
    if ( *(_DWORD *)(v1 + 60) )
    {
      UHHeapFree(&hMem);
    }
    else
    {
      LocalFree(hMem);
    }
    hMem = 0LL;
  }
  if ( v4 )
  {
    v2 = WinStationDisconnectWrapper((struct _WLSM_GLOBAL_CONTEXT *)v1, v8, v9, v10) != 0 ? 43 : 1;
  }
  else
  {
    if ( v22 != 1 )
    {
      v2 = 1;
    }
    if ( v13 )
    {
      v2 = 1;
      if ( v23 == 1 )
      {
        v2 = 45;
      }
    }
  }
  if ( hMem )
  {
    MemoryFree(hMem);
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 404LL) = 0;
  return WlStateMachineSetSignal(v2, 0LL);
}
