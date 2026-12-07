/*
 * XREFs of ImpWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ImpAcquireLock
 *     ImpProcessSequence
 *     ImpReleaseLock
 *     ImpRpcAsyncResponseHandler
 *     ImpRpcQueryEnabledStateAsync
 *     ImpSetActualBasePriority
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

void __fastcall ImpWorkerRoutine(PVOID StartContext)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 InputMonitorSessionState; // r14
  PVOID *v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  NTSTATUS v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int16 v13; // si
  unsigned __int16 v14; // di
  unsigned __int16 *v15; // rbx
  __int16 v16; // r15
  __int64 v17; // rax
  PVOID *v18; // rcx
  __int64 v19; // rdx
  NTSTATUS v20; // r8d
  NTSTATUS v21; // r8d
  __int64 v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int16 v25; // [rsp+48h] [rbp-C0h]
  NTSTATUS v26; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v27; // [rsp+50h] [rbp-B8h]
  __int64 v28; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A8h] BYREF
  PVOID *P; // [rsp+68h] [rbp-A0h]
  PVOID P_8[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v32; // [rsp+80h] [rbp-88h]
  __int64 v33; // [rsp+88h] [rbp-80h]
  PVOID Object[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 ThreadInformation; // [rsp+A0h] [rbp-68h] BYREF
  int v36; // [rsp+A8h] [rbp-60h]
  __int128 v37; // [rsp+B0h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v38[2]; // [rsp+C8h] [rbp-40h] BYREF
  NTSTATUS *v39; // [rsp+E8h] [rbp-20h]
  __int64 v40; // [rsp+F0h] [rbp-18h]
  __int64 *v41; // [rsp+F8h] [rbp-10h]
  __int64 v42; // [rsp+100h] [rbp-8h]

  v33 = 0LL;
  P = 0LL;
  v25 = 0;
  LODWORD(v27) = 0;
  v32 = 0LL;
  *(_OWORD *)P_8 = 0LL;
  v29 = 0LL;
  *(_OWORD *)Object = 0LL;
  ThreadInformation = 0LL;
  v37 = 0LL;
  v36 = 0;
  KeWaitForSingleObject(StartContext, Executive, 0, 0, 0LL);
  ExFreePoolWithTag(StartContext, 0);
  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v3, v2);
  }
  ImpAcquireLock(InputMonitorSessionState + 72);
  if ( *(_BYTE *)(InputMonitorSessionState + 48) )
  {
    ImpReleaseLock(InputMonitorSessionState + 72, (__int64)v5);
    Object[0] = *(PVOID *)(InputMonitorSessionState + 24);
    Object[1] = *(PVOID *)(InputMonitorSessionState + 520);
    if ( ImpSetActualBasePriority(KeGetCurrentThread()) < 0
      && (unsigned int)dword_1402AC2A0 > 2
      && tlgKeywordOn((__int64)&dword_1402AC2A0, 0x400000000000LL) )
    {
      v26 = v20;
      v39 = &v26;
      v40 = 4LL;
      v41 = &v28;
      v28 = 0x1000000LL;
      v42 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AC2A0, byte_1402910E0, 0LL, 0LL, 4u, v38);
    }
    ThreadInformation = 0x100000001LL;
    v36 = 1;
    if ( ZwSetInformationThread(
           (HANDLE)0xFFFFFFFFFFFFFFFELL,
           ThreadIdealProcessorEx|ThreadIsIoPending,
           &ThreadInformation,
           0xCu) < 0
      && (unsigned int)dword_1402AC2A0 > 2
      && tlgKeywordOn((__int64)&dword_1402AC2A0, 0x400000000000LL) )
    {
      v26 = v21;
      v39 = &v26;
      v40 = 4LL;
      v41 = &v28;
      v28 = 0x1000000LL;
      v42 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AC2A0, byte_14029119C, 0LL, 0LL, 4u, v38);
    }
    if ( ZwQueryInformationThread(
           (HANDLE)0xFFFFFFFFFFFFFFFELL,
           ThreadCounterProfiling|ThreadAmILastThread,
           &v37,
           0x10u,
           0LL) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v7, v6);
    }
    else
    {
      v29 = v37;
    }
    if ( (int)ImpRpcQueryEnabledStateAsync() < 0 )
    {
LABEL_9:
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v9, v8);
    }
LABEL_12:
    while ( 2 )
    {
      v10 = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, 0LL, 0LL);
      if ( v10 < 0 && (unsigned int)dword_1402AC2A0 > 2 && tlgKeywordOn((__int64)&dword_1402AC2A0, 0x400000000000LL) )
      {
        v26 = v10;
        v39 = &v26;
        v40 = 4LL;
        v41 = &v28;
        v28 = 0x1000000LL;
        v42 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AC2A0, byte_1402910A4, 0LL, 0LL, 4u, v38);
      }
      ImpAcquireLock(InputMonitorSessionState + 72);
      if ( *(_BYTE *)(InputMonitorSessionState + 48) )
      {
        if ( v10 )
        {
          ImpReleaseLock(InputMonitorSessionState + 72, (__int64)v5);
          if ( v10 != STATUS_WAIT_1 || (int)ImpRpcAsyncResponseHandler() >= 0 )
          {
            continue;
          }
          goto LABEL_9;
        }
        v11 = InputMonitorSessionState + 56;
        if ( *(_QWORD *)(InputMonitorSessionState + 56) == InputMonitorSessionState + 56 )
        {
          P_8[1] = P_8;
          P_8[0] = P_8;
        }
        else
        {
          *(_OWORD *)P_8 = *(_OWORD *)(InputMonitorSessionState + 56);
          *(_QWORD *)(*(_QWORD *)v11 + 8LL) = P_8;
          v5 = P_8;
          **(_QWORD **)(InputMonitorSessionState + 64) = P_8;
          *(_QWORD *)(InputMonitorSessionState + 64) = v11;
          *(_QWORD *)v11 = v11;
        }
        ImpReleaseLock(InputMonitorSessionState + 72, (__int64)v5);
        v13 = 0;
        v14 = 0;
        while ( 1 )
        {
          v15 = (unsigned __int16 *)P_8[0];
          v16 = v13;
          if ( P_8[0] == P_8 )
          {
            if ( v14 )
            {
              ImpProcessSequence(v33, (__int64)P, InputMonitorSessionState + 88, v14, v25, v27, v32, (int *)&v29);
            }
            goto LABEL_12;
          }
          if ( *((PVOID **)P_8[0] + 1) != P_8
            || (v17 = *(_QWORD *)P_8[0], *(PVOID *)(*(_QWORD *)P_8[0] + 8LL) != P_8[0]) )
          {
            __fastfail(3u);
          }
          P_8[0] = *(PVOID *)P_8[0];
          v18 = P_8;
          *(_QWORD *)(v17 + 8) = P_8;
          if ( !v14 )
          {
            goto LABEL_22;
          }
          if ( !v13 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM(P_8, v12);
          }
          v22 = v33;
          if ( v33 != *((_QWORD *)v15 + 2) || (v18 = P, P != *((PVOID **)v15 + 4)) )
          {
            if ( v14 >= 0xBFu )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v18, v12);
            }
            ImpProcessSequence(v22, (__int64)P, InputMonitorSessionState + 88, v14, v25, v27, v32, (int *)&v29);
            v13 = 0;
            v14 = 0;
            goto LABEL_22;
          }
          v23 = (unsigned int)v27;
          if ( (_DWORD)v27 != *((_DWORD *)v15 + 11) )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM(P, (unsigned int)v27);
            v18 = P;
            v23 = (unsigned int)v27;
          }
          if ( (v15[20] & 2) != 0 )
          {
            break;
          }
          v13 = v16;
          if ( v16 == 96 )
          {
            if ( (unsigned int)dword_1402AC2A0 > 2 && tlgKeywordOn((__int64)&dword_1402AC2A0, 0x400000000000LL) )
            {
              v26 = *(_DWORD *)InputMonitorSessionState;
              v40 = 4LL;
              v39 = &v26;
              v28 = 0x1000000LL;
              v41 = &v28;
              v42 = 8LL;
              tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AC2A0, byte_1402911D2, 0LL, 0LL, 4u, v38);
            }
            if ( v14 != 191 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM(v18, v23);
            }
            ImpProcessSequence(v33, (__int64)P, InputMonitorSessionState + 88, v14, v25, v27, v32, (int *)&v29);
            v13 = 0;
            v14 = 0;
            goto LABEL_22;
          }
LABEL_23:
          v19 = v15[12];
          if ( (unsigned __int16)(v19 + 10240) > 0x3FFu )
          {
            if ( v15[13] )
            {
LABEL_63:
              MicrosoftTelemetryAssertTriggeredNoArgsKM(1023LL, v19);
            }
            *(_WORD *)(InputMonitorSessionState + 2LL * v14++ + 88) = v15[12];
            goto LABEL_26;
          }
          if ( (unsigned __int16)(v15[13] + 9216) > 0x3FFu )
          {
            goto LABEL_63;
          }
          v24 = v14;
          v14 += 2;
          *(_WORD *)(InputMonitorSessionState + 2 * v24 + 88) = v19;
          *(_WORD *)(InputMonitorSessionState + 2 * v24 + 90) = v15[13];
LABEL_26:
          ++v13;
          ExFreePoolWithTag(v15, 0);
        }
        ImpProcessSequence(v22, (__int64)v18, InputMonitorSessionState + 88, v14, v25, v23, v32, (int *)&v29);
        v13 = 0;
        v14 = 0;
LABEL_22:
        v33 = *((_QWORD *)v15 + 2);
        P = (PVOID *)*((_QWORD *)v15 + 4);
        v25 = v15[20];
        LODWORD(v27) = *((_DWORD *)v15 + 11);
        v32 = *((_QWORD *)v15 + 6);
        goto LABEL_23;
      }
      break;
    }
  }
  ImpReleaseLock(InputMonitorSessionState + 72, (__int64)v5);
}
