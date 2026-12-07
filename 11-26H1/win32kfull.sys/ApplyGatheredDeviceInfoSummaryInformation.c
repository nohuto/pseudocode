/*
 * XREFs of ApplyGatheredDeviceInfoSummaryInformation
 * Callers:
 *     <none>
 * Callees:
 *     ?MovePointerAsync@CursorApiRouter@@QEAAXPEAUHDEV__@@HHK@Z
 */

__int64 __fastcall ApplyGatheredDeviceInfoSummaryInformation(int a1, int a2, int a3, int a4, int a5, unsigned int a6)
{
  int v6; // ebp
  __int64 result; // rax
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 UserSessionState; // rax
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // rcx
  int v24; // edx
  __int64 v25; // r8
  __int64 v26; // rcx
  int v27; // edx
  __int64 v28; // r8
  __int64 v29; // rax
  int v30; // edx
  int v31; // ecx
  __int64 v32; // r8
  int v33; // edx
  int v34; // ecx
  __int64 v35; // r8
  CursorApiRouter *v36; // rsi
  int v37; // edx
  int v38; // ecx
  __int64 v39; // r8
  __int64 v40; // rdx
  unsigned int v41; // edi
  int v42; // ecx
  __int64 v43; // r8
  __int64 v44; // rdx
  unsigned int v45; // ebx
  int v46; // ecx
  __int64 v47; // r8
  __int64 v48; // rax

  v6 = 0;
  if ( !a1 )
  {
    goto LABEL_4;
  }
  result = (unsigned int)(a1 - 1);
  if ( a1 == 1 )
  {
    return ApplyGatheredKeyboardDeviceCount(a6);
  }
  if ( a1 == 2 )
  {
LABEL_4:
    UpdateTPCurrentActiveState();
    UserSessionState = W32GetUserSessionState(v13, v12, v14);
    if ( a2 )
    {
      if ( !*(_DWORD *)(UserSessionState + 17328) )
      {
        v29 = W32GetUserSessionState(v17, v16, v18);
        *(_DWORD *)(v29 + 69808) |= 1u;
        *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v31, v30, v32) + 21040) + 1972LL) = 1;
        SetGlobalCursorLevel(0LL);
        v36 = *(CursorApiRouter **)(W32GetUserSessionState(v34, v33, v35) + 37480);
        v40 = *(_QWORD *)(W32GetUserSessionState(v38, v37, v39) + 21040);
        v41 = *(_DWORD *)(v40 + 4964);
        v44 = *(_QWORD *)(W32GetUserSessionState(v42, v40, v43) + 21040);
        v45 = *(_DWORD *)(v44 + 4960);
        v48 = W32GetUserSessionState(v46, v44, v47);
        CursorApiRouter::MovePointerAsync(v36, *(_QWORD *)(*(_QWORD *)(v48 + 58104) + 40LL), v45, v41, 1u);
      }
    }
    else if ( *(_DWORD *)(UserSessionState + 17328) )
    {
      v19 = W32GetUserSessionState(v17, v16, v18);
      *(_DWORD *)(v19 + 69808) &= ~1u;
      *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v21, v20, v22) + 21040) + 1972LL) = 0;
      SetGlobalCursorLevel(0xFFFFFFFFLL);
      ForceResetMouseButtonsDownState();
    }
    if ( !a1 )
    {
      LOBYTE(v6) = a4 != 0;
      v23 = *(_QWORD *)(W32GetUserSessionState(v17, v16, v18) + 21040);
      *(_DWORD *)(v23 + 2068) = a3;
      v26 = *(_QWORD *)(W32GetUserSessionState(v23, v24, v25) + 21040);
      *(_DWORD *)(v26 + 2196) = v6;
      v17 = *(_QWORD *)(W32GetUserSessionState(v26, v27, v28) + 21040);
      *(_DWORD *)(v17 + 2260) = a5;
    }
    result = W32GetUserSessionState(v17, v16, v18);
    *(_DWORD *)(result + 17328) = a2;
  }
  return result;
}
