/*
 * XREFs of ?SearchAndSetKbdTbl@@YAXPEAUDEVICEINFO@@KK@Z
 * Callers:
 *     ?ProcessInputNoLock@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_NPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 * Callees:
 *     HMAssignmentLock
 *     SetGlobalKeyboardTableInfo
 */

void __fastcall SearchAndSetKbdTbl(struct DEVICEINFO *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  unsigned int v4; // r14d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 i; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 UserSessionState; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  _QWORD v20[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = a3;
  v4 = a2;
  v8 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 15232) + 56LL);
  if ( *(_QWORD *)(*(_QWORD *)(v8 + 32) + 96LL) != __PAIR64__(v3, v4) && (*((_DWORD *)a1 + 42) & 0x20) == 0 )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v11 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 15232);
      if ( (unsigned int)i >= *(_DWORD *)(v11 + 88) )
      {
        break;
      }
      v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v11, v10) + 15232) + 96LL) + 8 * i);
      if ( *(_DWORD *)(*(_QWORD *)(v7 + 32) + 96LL) == v4 )
      {
        v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v6) + 15232) + 96LL) + 8 * i);
        if ( *(_DWORD *)(*(_QWORD *)(v7 + 32) + 100LL) == v3 )
        {
          v11 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 15232);
          v8 = *(_QWORD *)(*(_QWORD *)(v11 + 96) + 8 * i);
          break;
        }
      }
    }
    W32GetUserSessionState(v11, v10);
  }
  v13 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 15232);
  if ( *(_QWORD *)(v13 + 48) != v8 )
  {
    v20[1] = v8;
    v20[0] = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 15232) + 48LL;
    HMAssignmentLock((__int64)v20, 0LL, v14);
    UserSessionState = W32GetUserSessionState(v16, v15);
    SetGlobalKeyboardTableInfo(*(_QWORD *)(UserSessionState + 15232), v18, v19);
  }
}
