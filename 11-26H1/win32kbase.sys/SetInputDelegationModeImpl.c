/*
 * XREFs of SetInputDelegationModeImpl
 * Callers:
 *     NtMITSetInputDelegationMode
 * Callees:
 *     ?OverrideClip@CCursorClip@@QEAAX_N@Z
 *     ?SetInputDelegationMode@Win32k@InputTraceLogging@@SAXIIIW4INPUTDELEGATION_MODE_FLAGS@@@Z
 *     ApiSetEditionKeyboardInputDelegationChanged
 *     DisableDelegation
 *     IsAnyDelegationEnabled
 */

__int64 __fastcall SetInputDelegationModeImpl(int a1, int a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  unsigned int v5; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // eax
  __int64 UserSessionState; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rdx
  int *v36; // rcx
  __int64 v37; // rax

  v4 = a4;
  v5 = a3;
  InputTraceLogging::Win32k::SetInputDelegationMode(a1, a2, a3, a4);
  if ( v4 )
  {
    v25 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 20768);
    v26 = *(_DWORD *)(v25 + 8);
    if ( (v4 & 2) != 0 )
    {
      if ( (v26 & 2) == 0 )
      {
        UserSessionState = W32GetUserSessionState(v25, v24);
        CCursorClip::OverrideClip(*(CCursorClip **)(UserSessionState + 37408), 1u);
        v30 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 20352);
        v25 = *(_QWORD *)(W32GetUserSessionState(v32, v31) + 20768);
        *(_QWORD *)(v25 + 12) = v30;
      }
    }
    else if ( (v26 & 2) != 0 )
    {
      v4 |= 2u;
    }
    v33 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 20768);
    *(_DWORD *)(v33 + 8) = v4;
    v36 = *(int **)(W32GetUserSessionState(v33, v34) + 20768);
    *v36 = a1;
    if ( (v4 & 1) != 0 )
    {
      v37 = W32GetUserSessionState(v36, v35);
      v22 = 1;
      *(_DWORD *)(*(_QWORD *)(v37 + 20768) + 4LL) = v5;
      v23 = v5;
LABEL_14:
      ApiSetEditionKeyboardInputDelegationChanged(v23, v22);
    }
  }
  else if ( IsAnyDelegationEnabled(v8, v7) )
  {
    v11 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20768);
    v12 = *(_DWORD *)(v11 + 8);
    v14 = *(_QWORD *)(W32GetUserSessionState(v11, v13) + 20768);
    v15 = *(_DWORD *)(v14 + 4);
    DisableDelegation(v14, v16);
    if ( (v12 & 1) != 0 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v18, v17) + 20056) )
      {
        v21 = W32GetUserSessionState(v20, v19);
        *(_DWORD *)(*(_QWORD *)(v21 + 20056) + 556LL) |= 1u;
      }
      v22 = 0;
      v23 = v15;
      goto LABEL_14;
    }
  }
  return 1LL;
}
