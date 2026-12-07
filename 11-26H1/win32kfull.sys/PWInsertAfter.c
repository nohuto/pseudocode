/*
 * XREFs of PWInsertAfter
 * Callers:
 *     ?ResolvePublicWindowAction@@YA_NPEAU_WINDOW_ACTION@@PEAVCWindowAction@AdvancedWindowPos@@PEAW4ApplyWindowActionError@3@@Z
 *     ?Validateaction@@YA_NAEBU_WINDOW_ACTION@@PEAUWindowAction@AdvancedWindowPos@@@Z
 *     ?ValidateZorder@@YAHPEAUtagCVR@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     ?ZOrderByOwner2@@YAPEAUtagSMWP@@PEAU1@H@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     xxxCreateWindowEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall PWInsertAfter(__int64 a1)
{
  int v1; // edi
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 UserSessionState; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rbx
  __int64 *v16; // rsi
  __int64 result; // rax

  v1 = a1;
  if ( !a1 || a1 == -2 || a1 == 1 || a1 == -1 )
  {
    return a1;
  }
  PtiCurrent();
  v7 = *(_QWORD *)(W32GetUserSessionState(v3, v2, v4, v5) + 21040);
  if ( (unsigned __int64)(unsigned __int16)v1 >= *(_QWORD *)(v7 + 8) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v7, v6, v8, v9);
  v15 = *(_DWORD *)(W32GetUserSessionState(v12, v11, v13, v14) + 21064) * (unsigned int)(unsigned __int16)v1
      + *(_QWORD *)(UserSessionState + 21056);
  v16 = (__int64 *)HMPkheFromPhe(v15);
  LOWORD(v1) = HIWORD(v1) & 0x7FFF;
  if ( (HIWORD(v1) & 0x7FFF) != *(_WORD *)(v15 + 26)
    && (_WORD)v1 != 0x7FFF
    && ((_WORD)v1 || !PsGetCurrentProcessWow64Process()) )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(v15 + 25) & 1) != 0 )
  {
    return 0LL;
  }
  if ( *(_BYTE *)(v15 + 24) != 1 )
  {
    return 0LL;
  }
  result = *v16;
  if ( !*v16 || *(char *)(*(_QWORD *)(result + 40) + 19LL) < 0 || !*(_QWORD *)(result + 104) )
  {
    return 0LL;
  }
  return result;
}
