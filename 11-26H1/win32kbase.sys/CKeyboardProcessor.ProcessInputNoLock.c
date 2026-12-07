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
  const struct _KEYBOARD_INPUT_DATA *v6; // r14
  __int64 v8; // rdx
  _DWORD *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r8
  const struct _KEYBOARD_INPUT_DATA *v13; // rdi
  __int64 v14; // r8
  unsigned int *v15; // r12
  __int64 v16; // rcx
  unsigned int v17; // ebp
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 UserSessionState; // rax
  unsigned int v21; // edi
  unsigned int v22; // esi
  __int64 v23; // rcx
  unsigned int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // r8
  HKL ActiveHKL; // rax
  int v28; // ebx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  unsigned int v33; // ebx
  __int64 v34; // rdx
  __int64 v35; // r8

  v5 = a4;
  v6 = a3;
  if ( a2 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 15232) )
    {
      v9 = *(_DWORD **)(W32GetUserSessionState(v9, v8, v10) + 15232);
      if ( v9[22] )
      {
        v9 = *(_DWORD **)(W32GetUserSessionState(v9, v8, v10) + 15232);
        if ( !v9[29] )
        {
          v15 = (unsigned int *)(a2 + 496);
          v9 = *(_DWORD **)(W32GetUserSessionState(v9, v8, v10) + 15232);
          if ( v9[26] != *(_DWORD *)(a2 + 492)
            || (v9 = *(_DWORD **)(W32GetUserSessionState(v9, v8, v10) + 15232), v9[27] != *v15) )
          {
            v16 = *(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 15232);
            v17 = *(_DWORD *)(v16 + 108);
            UserSessionState = W32GetUserSessionState(v16, v18, v19);
            v21 = *v15;
            v22 = *(_DWORD *)(a2 + 492);
            v23 = *(_QWORD *)(UserSessionState + 15232);
            v24 = *(_DWORD *)(v23 + 104);
            ActiveHKL = (HKL)GetActiveHKL(v23, v25, v26);
            InputTraceLogging::Keyboard::TypeSubtypeUpdated(ActiveHKL, v22, v21, v24, v17);
            SearchAndSetKbdTbl((struct DEVICEINFO *)a2, *(unsigned int *)(a2 + 492), *v15);
            v28 = *(_DWORD *)(a2 + 492);
            v32 = *(_QWORD *)(W32GetUserSessionState(v30, v29, v31) + 15232);
            *(_DWORD *)(v32 + 104) = v28;
            v33 = *v15;
            v9 = *(_DWORD **)(W32GetUserSessionState(v32, v34, v35) + 15232);
            v9[27] = v33;
          }
        }
      }
    }
    if ( (**(_DWORD **)(W32GetUserSessionState(v9, v8, v10) + 21040) & 0x2000) != 0 )
    {
      InputTraceLogging::Keyboard::DropInput(1);
    }
    else if ( v6 )
    {
      v13 = (const struct _KEYBOARD_INPUT_DATA *)((char *)v6 + v5);
      do
      {
        if ( v6 >= v13 )
        {
          break;
        }
        InputTraceLogging::Keyboard::ProcessInput(v6, a5, v11);
        if ( a5 )
        {
          ProcessKeyboardInjectedInputViaRim((__int64)v6, a2);
        }
        else
        {
          LOBYTE(v14) = 1;
          ProcessKeyboardInputWorker((__int64)v6, a2, v14);
        }
        ++v6;
      }
      while ( v6 );
    }
  }
  return 0LL;
}
