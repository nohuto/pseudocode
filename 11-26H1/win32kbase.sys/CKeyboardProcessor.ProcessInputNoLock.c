/*
 * XREFs of ?ProcessInputNoLock@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_NPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 * Callers:
 *     ?ProcessInput@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_N@Z
 * Callees:
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     ?ProcessInput@Keyboard@InputTraceLogging@@SAXPEBU_KEYBOARD_INPUT_DATA@@_N@Z
 *     ?SearchAndSetKbdTbl@@YAXPEAUDEVICEINFO@@KK@Z
 *     ?TypeSubtypeUpdated@Keyboard@InputTraceLogging@@SAXPEAUHKL__@@KKKK@Z
 *     GetActiveHKL
 *     ProcessKeyboardInjectedInputViaRim
 *     ProcessKeyboardInputWorker
 */

__int64 __fastcall CKeyboardProcessor::ProcessInputNoLock(
        __int64 a1,
        __int64 a2,
        const struct _KEYBOARD_INPUT_DATA *a3,
        unsigned int a4,
        unsigned __int8 a5)
{
  __int64 v5; // r13
  __int64 v8; // rdx
  _DWORD *v9; // rcx
  __int64 v10; // r8
  const struct _KEYBOARD_INPUT_DATA *v12; // rdi
  __int64 v13; // r8
  unsigned int *v14; // r12
  __int64 v15; // rcx
  unsigned int v16; // ebp
  __int64 v17; // rdx
  __int64 UserSessionState; // rax
  unsigned int v19; // edi
  unsigned int v20; // esi
  __int64 v21; // rcx
  unsigned int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // r8
  HKL ActiveHKL; // rax
  int v26; // ebx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  unsigned int v30; // ebx
  __int64 v31; // rdx

  v5 = a4;
  if ( a2 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 15232) )
    {
      v9 = *(_DWORD **)(W32GetUserSessionState(v9, v8) + 15232);
      if ( v9[22] )
      {
        v9 = *(_DWORD **)(W32GetUserSessionState(v9, v8) + 15232);
        if ( !v9[29] )
        {
          v14 = (unsigned int *)(a2 + 496);
          v9 = *(_DWORD **)(W32GetUserSessionState(v9, v8) + 15232);
          if ( v9[26] != *(_DWORD *)(a2 + 492)
            || (v9 = *(_DWORD **)(W32GetUserSessionState(v9, v8) + 15232), v9[27] != *v14) )
          {
            v15 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 15232);
            v16 = *(_DWORD *)(v15 + 108);
            UserSessionState = W32GetUserSessionState(v15, v17);
            v19 = *v14;
            v20 = *(_DWORD *)(a2 + 492);
            v21 = *(_QWORD *)(UserSessionState + 15232);
            v22 = *(_DWORD *)(v21 + 104);
            ActiveHKL = (HKL)GetActiveHKL(v21, v23, v24);
            InputTraceLogging::Keyboard::TypeSubtypeUpdated(ActiveHKL, v20, v19, v22, v16);
            SearchAndSetKbdTbl((struct DEVICEINFO *)a2, *(unsigned int *)(a2 + 492), *v14);
            v26 = *(_DWORD *)(a2 + 492);
            v29 = *(_QWORD *)(W32GetUserSessionState(v28, v27) + 15232);
            *(_DWORD *)(v29 + 104) = v26;
            v30 = *v14;
            v9 = *(_DWORD **)(W32GetUserSessionState(v29, v31) + 15232);
            v9[27] = v30;
          }
        }
      }
    }
    if ( (**(_DWORD **)(W32GetUserSessionState(v9, v8) + 21040) & 0x2000) != 0 )
    {
      InputTraceLogging::Keyboard::DropInput(1);
    }
    else if ( a3 )
    {
      v12 = (const struct _KEYBOARD_INPUT_DATA *)((char *)a3 + v5);
      do
      {
        if ( a3 >= v12 )
        {
          break;
        }
        InputTraceLogging::Keyboard::ProcessInput(a3, a5, v10);
        if ( a5 )
        {
          ProcessKeyboardInjectedInputViaRim((__int64)a3, a2);
        }
        else
        {
          LOBYTE(v13) = 1;
          ProcessKeyboardInputWorker((__int64)a3, a2, v13);
        }
        ++a3;
      }
      while ( a3 );
    }
  }
  return 0LL;
}
