/*
 * XREFs of InetInspectConnect
 * Callers:
 *     TcpContinueCreateAndConnect
 * Callees:
 *     __security_check_cookie
 *     EQoSDereferenceQoSFlow
 *     EQoSDereferenceQoSProfile
 *     EQoSPolicyFindExactMatch
 *     InitializeEndpointContextFromParentContext
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     QimAttachEQoSProfileToQimContext
 *     RtlAcquireReadLock
 *     WfpAleAuthorizeConnect
 */

__int64 __fastcall InetInspectConnect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        __int16 a7,
        __int16 a8,
        char a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  char v12; // r12
  __int64 v15; // rsi
  int v16; // ecx
  __int64 v17; // rsi
  unsigned int v18; // edi
  __int64 result; // rax
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rsi
  __int64 v26; // r8
  int v27; // ecx
  __int64 v28; // rcx
  __int64 Next_high; // rax
  ULONG LowPart; // eax
  __int64 v31; // rcx
  int *v32; // r12
  int v33; // ecx
  _DWORD *v34; // r14
  KIRQL v35[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+68h] [rbp-98h]
  __int64 v37; // [rsp+70h] [rbp-90h]
  __int64 v38; // [rsp+78h] [rbp-88h]
  __int64 v39; // [rsp+80h] [rbp-80h]
  __int128 v40; // [rsp+88h] [rbp-78h] BYREF
  __int128 v41; // [rsp+98h] [rbp-68h]
  __int16 v42; // [rsp+B0h] [rbp-50h] BYREF
  int v43; // [rsp+B2h] [rbp-4Eh]
  __int16 v44; // [rsp+B6h] [rbp-4Ah]
  __int64 v45; // [rsp+B8h] [rbp-48h]
  int v46; // [rsp+C0h] [rbp-40h]
  __int16 v47; // [rsp+C4h] [rbp-3Ch]
  __int16 v48; // [rsp+C6h] [rbp-3Ah]
  __int16 v49; // [rsp+C8h] [rbp-38h]
  __int16 v50; // [rsp+CAh] [rbp-36h]
  int v51; // [rsp+CCh] [rbp-34h]
  __int64 v52; // [rsp+D0h] [rbp-30h]
  __int64 v53; // [rsp+D8h] [rbp-28h]
  __int64 v54; // [rsp+E0h] [rbp-20h]
  __int64 v55; // [rsp+E8h] [rbp-18h]
  __int64 v56; // [rsp+F0h] [rbp-10h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  GUID v58; // [rsp+118h] [rbp+18h] BYREF

  v12 = 0;
  *(_QWORD *)&v58.Data1 = a11;
  v15 = *(_QWORD *)a5;
  v38 = a12;
  v37 = *(_QWORD *)(a5 + 16);
  v43 = 0;
  v44 = 0;
  v50 = 0;
  v39 = a1;
  v16 = *(_DWORD *)(a4 + 652);
  v35[0] = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v40 = 0LL;
  v41 = 0LL;
  if ( v16 != EQoSPolicyEpoch )
  {
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, v35);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_140233098);
      KeLowerIrql(v35[0]);
      *(_DWORD *)(a4 + 652) = EQoSPolicyEpoch;
      goto LABEL_2;
    }
    _InterlockedDecrement(&dword_140233098);
    v20 = 0LL;
    v21 = *(_DWORD *)(a4 + 48);
    v36 = 0LL;
    if ( (v21 & 0x200) == 0 )
    {
      InitializeEndpointContextFromParentContext((PKSPIN_LOCK)a4);
      v20 = v36;
    }
    v22 = *(_QWORD *)(a4 + 480) + 8LL;
    v23 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a4 + 488) + 224LL) + 8LL);
    if ( (*(_DWORD *)(a4 + 648) & 0x40000000) != 0 )
    {
      v20 = a4 + 664;
    }
    if ( v15 )
    {
      v24 = *(_QWORD *)(v15 + 8);
      v45 = *(_QWORD *)(v24 + 16);
      v46 = *(_DWORD *)(v24 + 56);
    }
    else
    {
      v45 = 0LL;
      v46 = 0;
    }
    v56 = v20;
    v42 = 127;
    v47 = a6;
    v53 = v37;
    v52 = v15;
    v48 = a7;
    v49 = a8;
    v51 = 6;
    v54 = v22;
    v55 = v23;
    EQoSPolicyFindExactMatch((__int64)&v42, (__int64)&v40);
    v25 = *((_QWORD *)&v40 + 1);
    if ( *((_QWORD *)&v40 + 1) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a4 + 632), &LockHandle);
      while ( *(_DWORD *)(a4 + 640) )
      {
        ;
      }
      v26 = v41;
      *(_DWORD *)(a4 + 652) = DWORD2(v41);
      if ( !QimAttachEQoSProfileToQimContext(a4 + 632, v25, v26) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(v35[0]);
        EQoSDereferenceQoSProfile(v25);
        EQoSDereferenceQoSFlow(v41);
        goto LABEL_2;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *(_DWORD *)(a4 + 652) = DWORD2(v41);
    }
    KeLowerIrql(v35[0]);
  }
LABEL_2:
  _InterlockedOr((volatile signed __int32 *)(a4 + 648), 0x80u);
  v17 = 2LL;
  if ( KeGetCurrentIrql() != 2 )
  {
    goto LABEL_3;
  }
  v32 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v33 = *v32;
  if ( *v32 == 1 )
  {
    memset(&LockHandle, 0, 20);
    KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)&LockHandle);
    Next_high = HIDWORD(LockHandle.LockQueue.Next);
    v28 = 20LL;
    goto LABEL_30;
  }
  if ( !v33 )
  {
    *v32 = 3;
    *(_OWORD *)(v32 + 14) = 0LL;
    *(_OWORD *)(v32 + 18) = 0LL;
    *(_OWORD *)(v32 + 22) = 0LL;
    *(_OWORD *)(v32 + 2) = 0LL;
    *(_OWORD *)(v32 + 6) = 0LL;
    *(_OWORD *)(v32 + 10) = 0LL;
    v32[26] = 1;
LABEL_29:
    v28 = 2LL;
    Next_high = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
LABEL_30:
    *(_QWORD *)&v32[v28] = Next_high;
    goto LABEL_31;
  }
  v27 = v33 - 2;
  if ( v27 )
  {
    if ( v27 != 1 )
    {
LABEL_31:
      v12 = 1;
      goto LABEL_3;
    }
    ++v32[26];
    goto LABEL_29;
  }
  *((_QWORD *)v32 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  v12 = 1;
LABEL_3:
  v18 = WfpAleAuthorizeConnect(
          (PKSPIN_LOCK)a4,
          *(_QWORD *)a5,
          a7,
          *(unsigned int **)(a5 + 16),
          a8,
          (_DWORD *)a5,
          (int)TcpCreateAndConnectTcbInspectConnectComplete,
          a3,
          a9,
          *(__int64 *)&v58.Data1,
          v38);
  if ( !v12 )
  {
    goto LABEL_4;
  }
  v34 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v34 == 1 )
  {
    memset(&LockHandle, 0, 20);
    KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)&LockHandle);
    LowPart = HIDWORD(LockHandle.LockQueue.Next);
    v31 = 22LL;
    v17 = 20LL;
LABEL_39:
    v34[v31] += LowPart - v34[v17];
    goto LABEL_4;
  }
  if ( *v34 != 2 )
  {
    if ( *v34 != 3 )
    {
      goto LABEL_4;
    }
    --v34[26];
    LowPart = SharedUserData.InterruptTime.LowPart;
    if ( !v34[26] )
    {
      *v34 = 0;
    }
    v31 = 4LL;
    goto LABEL_39;
  }
  v34[18] += SharedUserData.InterruptTime.LowPart - v34[16];
LABEL_4:
  if ( dword_14022C424 )
  {
    result = v18;
    if ( (unk_14023682C & 8) == 0 )
    {
      return result;
    }
    *(_QWORD *)v58.Data4 = 0LL;
    *(_QWORD *)&v58.Data1 = v39;
    McTemplateK0ppqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, &v58);
  }
  return v18;
}
