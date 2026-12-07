/*
 * XREFs of ?SuspendComputer@@YAKHHHH@Z
 * Callers:
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?SleepWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     UHHeapFree
 *     WPP_SF_d
 */

__int64 __fastcall SuspendComputer(int a1, int a2, int a3, int a4)
{
  ULONG v8; // edi
  HANDLE ProcessHeap; // rax
  _DWORD *v10; // rbx
  int v11; // eax
  int v12; // ebx
  void *v14; // [rsp+20h] [rbp-48h] BYREF

  v8 = 0;
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, 8uLL);
  v14 = v10;
  if ( v10 )
  {
    *v10 = (a1 != 0) + 2;
    v10[1] = 3;
    if ( GetKeyState(17) < 0 )
    {
      v10[1] |= 0x80000000;
    }
    if ( a2 )
    {
      v10[1] |= 0x40000000u;
    }
    if ( a3 )
    {
      v10[1] |= 8u;
    }
    if ( a4 )
    {
      v11 = TpSimpleTryPost((PTP_CALLBACK_ROUTINE)SleepWorkerCallback, v10, 0LL);
      v12 = v11;
      if ( v11 < 0 )
      {
        v8 = RtlNtStatusToDosError(v11);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xDu,
            (__int64)&WPP_dd6ea12075a73c2c963507dd33c879f4_Traceguids,
            v12);
        }
        UHHeapFree(&v14);
      }
    }
    else
    {
      SleepWorkerCallback(0LL, v10);
    }
  }
  else
  {
    return 14;
  }
  return v8;
}
