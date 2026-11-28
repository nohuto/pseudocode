/*
 * XREFs of InetInspectConnect @ 0x14003F1D0
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x14003D0D0 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpAleAuthorizeConnect @ 0x14003F700 (WfpAleAuthorizeConnect.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     EQoSDereferenceQoSFlow @ 0x1400B5204 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1400DDEE4 (EQoSPolicyFindExactMatch.c)
 *     EQoSDereferenceQoSProfile @ 0x1400DE444 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1400DE53C (QimAttachEQoSProfileToQimContext.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectConnect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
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
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rsi
  __int64 v25; // r8
  int v26; // ecx
  __int64 v27; // rcx
  __int64 Next_high; // rax
  int v29; // eax
  __int64 v30; // rcx
  int *v31; // r12
  int v32; // ecx
  _DWORD *v33; // r14
  __int64 v34; // [rsp+70h] [rbp-90h]
  __int128 v36; // [rsp+88h] [rbp-78h] BYREF
  __int128 v37; // [rsp+98h] [rbp-68h]
  __int16 v38; // [rsp+B0h] [rbp-50h] BYREF
  int v39; // [rsp+B2h] [rbp-4Eh]
  __int16 v40; // [rsp+B6h] [rbp-4Ah]
  __int64 v41; // [rsp+B8h] [rbp-48h]
  int v42; // [rsp+C0h] [rbp-40h]
  __int16 v43; // [rsp+C4h] [rbp-3Ch]
  __int16 v44; // [rsp+C6h] [rbp-3Ah]
  __int16 v45; // [rsp+C8h] [rbp-38h]
  __int16 v46; // [rsp+CAh] [rbp-36h]
  int v47; // [rsp+CCh] [rbp-34h]
  __int64 v48; // [rsp+D0h] [rbp-30h]
  __int64 v49; // [rsp+D8h] [rbp-28h]
  __int64 v50; // [rsp+E0h] [rbp-20h]
  __int64 v51; // [rsp+E8h] [rbp-18h]
  __int64 v52; // [rsp+F0h] [rbp-10h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  __int64 v54[2]; // [rsp+118h] [rbp+18h] BYREF

  v12 = 0;
  v54[0] = a11;
  v15 = *a5;
  v34 = a5[2];
  v39 = 0;
  v40 = 0;
  v46 = 0;
  v16 = *(_DWORD *)(a4 + 652);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v36 = 0LL;
  v37 = 0LL;
  if ( v16 != EQoSPolicyEpoch )
  {
    RtlAcquireReadLock(&EQoSPolicyTableListLock);
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_140233098);
      KeLowerIrql(0);
      *(_DWORD *)(a4 + 652) = EQoSPolicyEpoch;
      goto LABEL_2;
    }
    _InterlockedDecrement(&dword_140233098);
    v20 = 0LL;
    if ( (*(_DWORD *)(a4 + 48) & 0x200) == 0 )
    {
      InitializeEndpointContextFromParentContext((unsigned __int16 *)a4);
      v20 = 0LL;
    }
    v21 = *(_QWORD *)(a4 + 480) + 8LL;
    v22 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a4 + 488) + 224LL) + 8LL);
    if ( (*(_DWORD *)(a4 + 648) & 0x40000000) != 0 )
      v20 = a4 + 664;
    if ( v15 )
    {
      v23 = *(_QWORD *)(v15 + 8);
      v41 = *(_QWORD *)(v23 + 16);
      v42 = *(_DWORD *)(v23 + 56);
    }
    else
    {
      v41 = 0LL;
      v42 = 0;
    }
    v52 = v20;
    v38 = 127;
    v43 = a6;
    v49 = v34;
    v48 = v15;
    v44 = a7;
    v45 = a8;
    v47 = 6;
    v50 = v21;
    v51 = v22;
    EQoSPolicyFindExactMatch(&v38, &v36);
    v24 = *((_QWORD *)&v36 + 1);
    if ( *((_QWORD *)&v36 + 1) )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a4 + 632), &LockHandle);
      while ( *(_DWORD *)(a4 + 640) )
        ;
      v25 = v37;
      *(_DWORD *)(a4 + 652) = DWORD2(v37);
      if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(a4 + 632, v24, v25) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(0);
        EQoSDereferenceQoSProfile(v24);
        EQoSDereferenceQoSFlow(v37);
        goto LABEL_2;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *(_DWORD *)(a4 + 652) = DWORD2(v37);
    }
    KeLowerIrql(0);
  }
LABEL_2:
  _InterlockedOr((volatile signed __int32 *)(a4 + 648), 0x80u);
  v17 = 2LL;
  if ( KeGetCurrentIrql() != 2 )
    goto LABEL_3;
  v31 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v32 = *v31;
  if ( *v31 == 1 )
  {
    memset(&LockHandle, 0, 20);
    KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)&LockHandle);
    Next_high = HIDWORD(LockHandle.LockQueue.Next);
    v27 = 20LL;
    goto LABEL_30;
  }
  if ( !v32 )
  {
    *v31 = 3;
    *(_OWORD *)(v31 + 14) = 0LL;
    *(_OWORD *)(v31 + 18) = 0LL;
    *(_OWORD *)(v31 + 22) = 0LL;
    *(_OWORD *)(v31 + 2) = 0LL;
    *(_OWORD *)(v31 + 6) = 0LL;
    *(_OWORD *)(v31 + 10) = 0LL;
    v31[26] = 1;
LABEL_29:
    v27 = 2LL;
    Next_high = MEMORY[0xFFFFF78000000008];
LABEL_30:
    *(_QWORD *)&v31[v27] = Next_high;
    goto LABEL_31;
  }
  v26 = v32 - 2;
  if ( v26 )
  {
    if ( v26 != 1 )
    {
LABEL_31:
      v12 = 1;
      goto LABEL_3;
    }
    ++v31[26];
    goto LABEL_29;
  }
  *((_QWORD *)v31 + 8) = MEMORY[0xFFFFF78000000008];
  v12 = 1;
LABEL_3:
  v18 = WfpAleAuthorizeConnect(
          (PKSPIN_LOCK)a4,
          a8,
          (__int64)a5,
          (int)TcpCreateAndConnectTcbInspectConnectComplete,
          a3,
          a9,
          v54[0],
          a12);
  if ( !v12 )
    goto LABEL_4;
  v33 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v33 == 1 )
  {
    memset(&LockHandle, 0, 20);
    KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)&LockHandle);
    v29 = HIDWORD(LockHandle.LockQueue.Next);
    v30 = 22LL;
    v17 = 20LL;
LABEL_39:
    v33[v30] += v29 - v33[v17];
    goto LABEL_4;
  }
  if ( *v33 != 2 )
  {
    if ( *v33 != 3 )
      goto LABEL_4;
    --v33[26];
    v29 = MEMORY[0xFFFFF78000000008];
    if ( !v33[26] )
      *v33 = 0;
    v30 = 4LL;
    goto LABEL_39;
  }
  v33[18] += MEMORY[0xFFFFF78000000008] - v33[16];
LABEL_4:
  if ( dword_14022C424 )
  {
    result = v18;
    if ( (byte_14023682C & 8) == 0 )
      return result;
    v54[1] = 0LL;
    v54[0] = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&INET_INSPECT,
      (__int64)v54,
      a1,
      a4,
      12,
      (v18 & 0x80000000) == 0,
      v18);
  }
  return v18;
}
