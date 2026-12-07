/*
 * XREFs of ?xxxWaitForVideoPortCalloutReady@@YAXEEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     xxxVideoPortCalloutThread
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     IsPowerOnGdiSupported
 *     IsxxxSetCsrssThreadDesktopSupported
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0tt_EtwWriteTransfer
 *     PowerOnGdi
 *     UserEnterUserCritSec
 */

void __fastcall xxxWaitForVideoPortCalloutReady(__int64 a1, __int64 a2, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  char v4; // si
  char v5; // di
  ULONG v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  __int64 WaitMode; // [rsp+20h] [rbp-38h]
  PVOID Object[3]; // [rsp+40h] [rbp-18h] BYREF
  char v15; // [rsp+60h] [rbp+8h] BYREF

  *(_OWORD *)Object = 0LL;
  v4 = a2;
  v5 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    LODWORD(WaitMode) = (unsigned __int8)a2;
    McTemplateK0tt_EtwWriteTransfer(a1, a2, (__int64)a3, (unsigned __int8)a1, WaitMode);
  }
  while ( 1 )
  {
    while ( 1 )
    {
      v6 = 0;
      if ( *(_BYTE *)(W32GetUserGdiSessionState(a1) + 1) )
      {
        v6 = 1;
        v8 = *(_QWORD *)(W32GetUserGdiSessionState(v8) + 8);
        Object[0] = (PVOID)v8;
      }
      if ( v5
        && (int)IsxxxSetCsrssThreadDesktopSupported(v8) >= 0
        && !*(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 20312) )
      {
        UserSessionState = W32GetUserSessionState(v8, v7, v9);
        v8 = v6++;
        Object[v8] = *(PVOID *)(UserSessionState + 19896);
      }
      if ( !v6 )
      {
        break;
      }
      LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v15, v7, v9);
      KeWaitForMultipleObjects(v6, Object, WaitAll, WrUserRequest, 0, 0, 0LL, 0LL);
      v5 = 0;
      UserEnterUserCritSec((__int64)&v15, v10, v11);
    }
    if ( !v4 || *(_DWORD *)(W32GetUserGdiSessionState(v8) + 28) || (int)IsPowerOnGdiSupported(v8) < 0 )
    {
      break;
    }
    PowerOnGdi((__int64)a3, 1u, 3u);
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v8, &StopWaitForVideoPortCalloutReady, &W32kControlGuid);
  }
}
