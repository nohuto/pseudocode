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
  __int64 v27; // rdx
  __int64 v28; // rdx
  int v29; // ecx
  __int64 v30; // rcx
  __int64 Next_high; // rax
  ULONG LowPart; // eax
  __int64 v33; // rcx
  int *v34; // r12
  int v35; // ecx
  _DWORD *v36; // r14
  KIRQL v37[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+68h] [rbp-98h]
  __int64 v39; // [rsp+70h] [rbp-90h]
  __int64 v40; // [rsp+78h] [rbp-88h]
  __int64 v41; // [rsp+80h] [rbp-80h]
  __int128 v42; // [rsp+88h] [rbp-78h] BYREF
  __int128 v43; // [rsp+98h] [rbp-68h]
  __int16 v44; // [rsp+B0h] [rbp-50h] BYREF
  int v45; // [rsp+B2h] [rbp-4Eh]
  __int16 v46; // [rsp+B6h] [rbp-4Ah]
  __int64 v47; // [rsp+B8h] [rbp-48h]
  int v48; // [rsp+C0h] [rbp-40h]
  __int16 v49; // [rsp+C4h] [rbp-3Ch]
  __int16 v50; // [rsp+C6h] [rbp-3Ah]
  __int16 v51; // [rsp+C8h] [rbp-38h]
  __int16 v52; // [rsp+CAh] [rbp-36h]
  int v53; // [rsp+CCh] [rbp-34h]
  __int64 v54; // [rsp+D0h] [rbp-30h]
  __int64 v55; // [rsp+D8h] [rbp-28h]
  __int64 v56; // [rsp+E0h] [rbp-20h]
  __int64 v57; // [rsp+E8h] [rbp-18h]
  __int64 v58; // [rsp+F0h] [rbp-10h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  GUID v60; // [rsp+118h] [rbp+18h] BYREF

  v12 = 0;
  *(_QWORD *)&v60.Data1 = a11;
  v15 = *(_QWORD *)a5;
  v40 = a12;
  v39 = *(_QWORD *)(a5 + 16);
  v45 = 0;
  v46 = 0;
  v52 = 0;
  v41 = a1;
  v16 = *(_DWORD *)(a4 + 652);
  v37[0] = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v42 = 0LL;
  v43 = 0LL;
  if ( v16 != EQoSPolicyEpoch )
  {
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, v37);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_140233098);
      KeLowerIrql(v37[0]);
      *(_DWORD *)(a4 + 652) = EQoSPolicyEpoch;
      goto LABEL_2;
    }
    _InterlockedDecrement(&dword_140233098);
    v20 = 0LL;
    v21 = *(_DWORD *)(a4 + 48);
    v38 = 0LL;
    if ( (v21 & 0x200) == 0 )
    {
      InitializeEndpointContextFromParentContext((PKSPIN_LOCK)a4);
      v20 = v38;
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
      v47 = *(_QWORD *)(v24 + 16);
      v48 = *(_DWORD *)(v24 + 56);
    }
    else
    {
      v47 = 0LL;
      v48 = 0;
    }
    v58 = v20;
    v44 = 127;
    v49 = a6;
    v55 = v39;
    v54 = v15;
    v50 = a7;
    v51 = a8;
    v53 = 6;
    v56 = v22;
    v57 = v23;
    EQoSPolicyFindExactMatch((__int64)&v44, (__int64)&v42);
    v25 = *((_QWORD *)&v42 + 1);
    if ( *((_QWORD *)&v42 + 1) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a4 + 632), &LockHandle);
      while ( *(_DWORD *)(a4 + 640) )
      {
        ;
      }
      v26 = v43;
      *(_DWORD *)(a4 + 652) = DWORD2(v43);
      if ( !QimAttachEQoSProfileToQimContext(a4 + 632, v25, v26) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(v37[0]);
        EQoSDereferenceQoSProfile(v25, v27);
        EQoSDereferenceQoSFlow(v43, v28);
        goto LABEL_2;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *(_DWORD *)(a4 + 652) = DWORD2(v43);
    }
    KeLowerIrql(v37[0]);
  }
LABEL_2:
  _InterlockedOr((volatile signed __int32 *)(a4 + 648), 0x80u);
  v17 = 2LL;
  if ( KeGetCurrentIrql() != 2 )
  {
    goto LABEL_3;
  }
  v34 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v35 = *v34;
  if ( *v34 == 1 )
  {
    memset(&LockHandle, 0, 20);
    KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)&LockHandle);
    Next_high = HIDWORD(LockHandle.LockQueue.Next);
    v30 = 20LL;
    goto LABEL_30;
  }
  if ( !v35 )
  {
    *v34 = 3;
    *(_OWORD *)(v34 + 14) = 0LL;
    *(_OWORD *)(v34 + 18) = 0LL;
    *(_OWORD *)(v34 + 22) = 0LL;
    *(_OWORD *)(v34 + 2) = 0LL;
    *(_OWORD *)(v34 + 6) = 0LL;
    *(_OWORD *)(v34 + 10) = 0LL;
    v34[26] = 1;
LABEL_29:
    v30 = 2LL;
    Next_high = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
LABEL_30:
    *(_QWORD *)&v34[v30] = Next_high;
    goto LABEL_31;
  }
  v29 = v35 - 2;
  if ( v29 )
  {
    if ( v29 != 1 )
    {
LABEL_31:
      v12 = 1;
      goto LABEL_3;
    }
    ++v34[26];
    goto LABEL_29;
  }
  *((_QWORD *)v34 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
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
          *(__int64 *)&v60.Data1,
          v40);
  if ( !v12 )
  {
    goto LABEL_4;
  }
  v36 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v36 == 1 )
  {
    memset(&LockHandle, 0, 20);
    KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)&LockHandle);
    LowPart = HIDWORD(LockHandle.LockQueue.Next);
    v33 = 22LL;
    v17 = 20LL;
LABEL_39:
    v36[v33] += LowPart - v36[v17];
    goto LABEL_4;
  }
  if ( *v36 != 2 )
  {
    if ( *v36 != 3 )
    {
      goto LABEL_4;
    }
    --v36[26];
    LowPart = SharedUserData.InterruptTime.LowPart;
    if ( !v36[26] )
    {
      *v36 = 0;
    }
    v33 = 4LL;
    goto LABEL_39;
  }
  v36[18] += SharedUserData.InterruptTime.LowPart - v36[16];
LABEL_4:
  if ( dword_14022C424 )
  {
    result = v18;
    if ( (unk_14023682C & 8) == 0 )
    {
      return result;
    }
    *(_QWORD *)v60.Data4 = 0LL;
    *(_QWORD *)&v60.Data1 = v41;
    McTemplateK0ppqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, &v60);
  }
  return v18;
}
