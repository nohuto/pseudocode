/*
 * XREFs of GetActiveHKL
 * Callers:
 *     ?CreateKeyboardInputMessage@CKeyboardProcessor@@CAX_NGGGPEAXK0G_KPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@PEAU_MIT_KEYBOARD_INPUT_MESSAGE@@@Z
 *     ?ProcessInputNoLock@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_NPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 *     ?RemoteSyncToggleKeys@@YAXK@Z
 *     ProcessKeyboardInputWorker
 *     VKFromVSC
 *     xxxKeyEventEx
 *     xxxProcessKeyEvent
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     _GetKeyboardLayout
 */

__int64 __fastcall GetActiveHKL(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20056)
    && ((v7 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 20056), *(_QWORD *)(v7 + 136))
     && (v7 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 20056),
         (v9 = *(_QWORD *)(*(_QWORD *)(v7 + 136) + 16LL)) != 0)
     && (v10 = *(_QWORD *)(v9 + 472)) != 0
     || (v13 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 20056), *(_QWORD *)(v13 + 144))
     && (v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 20056) + 144LL) + 16LL)) != 0
     && (v10 = *(_QWORD *)(v15 + 472)) != 0) )
  {
    return *(_QWORD *)(v10 + 40);
  }
  else
  {
    return GetKeyboardLayout(0LL);
  }
}
