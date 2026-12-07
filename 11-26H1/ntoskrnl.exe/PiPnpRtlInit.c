/*
 * XREFs of PiPnpRtlInit
 * Callers:
 *     IopInitializePlugPlayServices
 *     PnpBootPhaseComplete
 * Callees:
 *     _PnpCtxOpenMachine
 *     _PnpCtxRegisterMachineNode
 *     _PnpCtxRegOpenKey
 *     _PnpCtxSetNtPlugPlayRoutine
 *     CmIsStateSeparationEnabled
 *     ExInitializeResourceLite
 *     PiDrvDbInit
 *     ZwClose
 */

__int64 __fastcall PiPnpRtlInit(int a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v15; // [rsp+20h] [rbp-28h]
  int v16; // [rsp+28h] [rbp-20h]
  void *v17; // [rsp+28h] [rbp-20h]
  HANDLE Handle; // [rsp+58h] [rbp+10h] BYREF

  Handle = 0LL;
  if ( a1 )
  {
    return (unsigned int)PiDrvDbInit(a1, a2);
  }
  qword_140F84C78 = (__int64)&PiPnpRtlActiveOperations;
  PiPnpRtlActiveOperations = (__int64)&PiPnpRtlActiveOperations;
  v3 = ExInitializeResourceLite(&PiPnpRtlRemoveOperationDispatchLock);
  if ( v3 >= 0 )
  {
    v3 = ExInitializeResourceLite(&PiPnpRtlActiveOperationsLock);
    if ( v3 >= 0 )
    {
      v3 = PnpCtxOpenMachine(v4, 0LL, v5, 0LL, v15, v16, (int **)&PiPnpRtlCtx);
      if ( v3 >= 0 )
      {
        if ( !(unsigned __int8)CmIsStateSeparationEnabled(v7, v6)
          || (int)PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, 2147483650LL, L"DEVICES", 0, 0x2000000u, &Handle) < 0
          || (v3 = PnpCtxRegisterMachineNode(v8, L"DEVICES", 2, v9, (__int64)Handle, v17), ZwClose(Handle), v3 >= 0) )
        {
          v3 = PnpCtxSetNtPlugPlayRoutine(v8, 1, (__int64)PiPnpRtlGetDeviceNtPropertyRoutine);
          if ( v3 >= 0 )
          {
            v3 = PnpCtxSetNtPlugPlayRoutine(v10, 2, (__int64)PiPnpRtlGetDeviceStatus);
            if ( v3 >= 0 )
            {
              v3 = PnpCtxSetNtPlugPlayRoutine(v11, 3, (__int64)PiPnpRtlGetDeviceRelatedDeviceRoutine);
              if ( v3 >= 0 )
              {
                v3 = PnpCtxSetNtPlugPlayRoutine(v12, 4, (__int64)PiPnpRtlGetDeviceRelationsList);
                if ( v3 >= 0 )
                {
                  v3 = PnpCtxSetNtPlugPlayRoutine(v13, 5, (__int64)PiPnpRtlGetDeviceInterfaceEnabled);
                  if ( v3 >= 0 )
                  {
                    _InterlockedExchange64(
                      (volatile __int64 *)(*(_QWORD *)&PiPnpRtlCtx + 488LL),
                      (__int64)&PiPnpRtlObjectActionCallback);
                    _InterlockedExchange64(
                      (volatile __int64 *)(*(_QWORD *)&PiPnpRtlCtx + 504LL),
                      (__int64)PiPnpRtlCmActionCallback);
                    _InterlockedExchange64(
                      (volatile __int64 *)(*(_QWORD *)&PiPnpRtlCtx + 496LL),
                      (__int64)PiPnpRtlObjectEventCallback);
                    return (unsigned int)PiDrvDbInit(a1, a2);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v3;
}
