/*
 * XREFs of PopExecuteOnTargetProcessors
 * Callers:
 *     EtwpKernelTraceRundown
 *     PoGetPerfStateAndParkingInfo
 *     PopTransitionSystemPowerStateEx
 *     PpmCheckInitProcessors
 *     PpmCheckResetProcessors
 *     PpmEventTraceControlCallback
 *     PpmIdleRegisterDefaultStates
 *     PpmInitializePepWpsSupport
 *     PpmParkRegisterParking
 *     PpmParkUpdateConcurrencyTracking
 *     PpmPostProcessMediaBuffering
 *     PpmReapplyIdlePolicy
 *     PpmUpdateIdleDomains
 *     PpmUpdateIdleStates
 *     PpmUpdatePlatformIdleVeto
 *     PpmUpdateProcessorIdleVeto
 *     PpmUpdateProcessorPolicy
 *     PpmWmiIdleAccountingWork
 * Callees:
 *     KeWaitForSingleObject
 *     PopQueueTargetDpc
 */

__int64 __fastcall PopExecuteOnTargetProcessors(struct _KAFFINITY_EX *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 Object; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v6[2]; // [rsp+38h] [rbp-41h] BYREF
  _QWORD v7[2]; // [rsp+48h] [rbp-31h] BYREF
  __int16 v8; // [rsp+58h] [rbp-21h]
  int v9; // [rsp+5Ah] [rbp-1Fh]
  __int16 v10; // [rsp+5Eh] [rbp-1Bh]
  _QWORD v11[5]; // [rsp+60h] [rbp-19h] BYREF
  unsigned int v12; // [rsp+88h] [rbp+Fh]
  int v13; // [rsp+8Ch] [rbp+13h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+90h] [rbp+17h] BYREF
  __int128 v15; // [rsp+A0h] [rbp+27h]
  _BYTE v16[28]; // [rsp+B0h] [rbp+37h] BYREF

  v13 = 0;
  v9 = 0;
  v10 = 0;
  v6[1] = v6;
  v6[0] = v6;
  v8 = 0;
  v7[1] = a1->Bitmap[0];
  v11[4] = v7;
  v7[0] = a1;
  v11[0] = a2;
  memset(v16, 0, sizeof(v16));
  v11[3] = &Object;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  Object = 393217LL;
  v15 = 0LL;
  v11[1] = a3;
  v11[2] = a4;
  v12 = 0;
  PopQueueTargetDpc((ULONG_PTR)BugCheckParameter2, (__int64)v11);
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  return v12;
}
