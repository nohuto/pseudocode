/*
 * XREFs of UpdateTPCurrentActiveState
 * Callers:
 *     _GetPrecisionTouchPadConfiguration
 *     _SetPrecisionTouchPadConfiguration
 * Callees:
 *     ?EnvironmentChanged@CPTPProcessor@@SAXXZ
 *     ?Settings@PTP@InputTraceLogging@@SAXAEBUtagTOUCHPAD_PARAMETERS_INTERNAL@@@Z
 *     UpdateInputSettingWnfState
 *     UpdateMouseConnectionState
 */

NTSTATUS __fastcall UpdateTPCurrentActiveState(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rsi
  unsigned int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rdx
  int v9; // ebx
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  NTSTATUS result; // eax

  UserSessionState = W32GetUserSessionState(a1, a2);
  v3 = (*(_DWORD *)(UserSessionState + 17812) & 0x10u) >> 4;
  UpdateMouseConnectionState(v5, v4, v6);
  v7 = *(unsigned int *)(UserSessionState + 17816);
  v8 = *(unsigned int *)(UserSessionState + 17812);
  v9 = *(_DWORD *)(UserSessionState + 17812);
  if ( (v7 & 1) != 0 )
  {
    v10 = v9 | 0x10;
  }
  else
  {
    v8 = (unsigned int)v8 & 0xFFFFFFEF;
    v10 = v8 | (4 * (~(_BYTE)v9 & 4));
  }
  *(_DWORD *)(UserSessionState + 17812) = v10;
  *(_DWORD *)(W32GetUserSessionState(v7, v8) + 344) = (unsigned __int8)(v10 & 0x10) >> 4;
  v13 = W32GetUserSessionState(v12, v11);
  InputTraceLogging::PTP::Settings((const struct tagTOUCHPAD_PARAMETERS_INTERNAL *)(v13 + 17800));
  CPTPProcessor::EnvironmentChanged(v15, v14);
  result = (*(_DWORD *)(UserSessionState + 17812) & 0x10u) >> 4;
  if ( result != v3 )
  {
    return UpdateInputSettingWnfState(175LL, v16);
  }
  return result;
}
