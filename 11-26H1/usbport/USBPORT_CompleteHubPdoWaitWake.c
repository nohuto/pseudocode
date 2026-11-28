/*
 * XREFs of USBPORT_CompleteHubPdoWaitWake @ 0x18003619C
 * Callers:
 *     USBPORT_FdoDeviceControlIrp @ 0x180008AC4 (USBPORT_FdoDeviceControlIrp.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x180011FA0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_PoRequestCompletionD0 @ 0x180037B10 (USBPORT_PoRequestCompletionD0.c)
 * Callees:
 *     USBPORT_RefRootHubPdo @ 0x180008910 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x180008A1C (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1800090F8 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x180018B90 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018C38 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_SetHcFdoPowerState @ 0x1800389B8 (USBPORT_SetHcFdoPowerState.c)
 */

void __fastcall USBPORT_CompleteHubPdoWaitWake(__int64 a1, int a2)
{
  ULONG_PTR v2; // rbx
  __int64 v5; // rax
  _QWORD *v6; // r15
  ULONG_PTR v7; // r14
  ULONG_PTR v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  KIRQL v12; // al
  __int64 v13; // r8
  __int64 v14; // rsi
  __int64 v15; // rbp
  __int64 v16; // rdx
  __int64 v17; // rax
  ULONG_PTR v18; // r14
  __int64 v19; // rcx
  signed __int32 v20; // eax
  unsigned int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rdx
  KIRQL v24; // al
  unsigned int v25; // r12d
  KIRQL v26; // r14
  __int64 v27; // r9
  __int64 *IoRequestFromObject; // rbx
  __int64 v29; // rcx
  ULONG_PTR v30; // rbx
  __int64 v31; // rcx
  signed __int32 v32; // eax
  unsigned int v33; // edx
  __int64 v34; // rcx
  __int64 v35; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = USBPORT_RefRootHubPdo(a1, 0xCu);
  v6 = (_QWORD *)v5;
  if ( v5 )
  {
    v7 = *(_QWORD *)(v5 + 64);
    USBPORT_AssertSig(v7, *(_DWORD *)v7, 0x4F445052u);
    v8 = *(_QWORD *)(a1 + 64);
    USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x4F444648u);
    v9 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32);
      v11 = *(_QWORD *)(v9 + 40);
      v10 *= 32LL;
      *(_DWORD *)(v10 + v11) = 726431607;
      *(_QWORD *)(v10 + v11 + 8) = 0LL;
      *(_QWORD *)(v10 + v11 + 16) = a1;
      *(_QWORD *)(v10 + v11 + 24) = 0LL;
    }
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 1872));
    v13 = *(_QWORD *)(a1 + 64);
    v14 = *(_QWORD *)(v7 + 1072);
    v15 = v12;
    if ( *(_QWORD *)(v13 + 40) )
    {
      v16 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32);
      v17 = *(_QWORD *)(v13 + 40);
      v16 *= 32LL;
      *(_DWORD *)(v16 + v17) = 1766539607;
      *(_QWORD *)(v16 + v17 + 8) = a1;
      *(_QWORD *)(v16 + v17 + 16) = v14;
      *(_QWORD *)(v16 + v17 + 24) = 0LL;
    }
    if ( v14 && _InterlockedExchange64((volatile __int64 *)(v14 + 104), 0LL) )
    {
      *(_QWORD *)(v7 + 1072) = 0LL;
      v18 = *(_QWORD *)(a1 + 64);
      USBPORT_AssertSig(v18, *(_DWORD *)v18, 0x4F444648u);
      v19 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 24), 0xFFFFFFFF);
        v21 = *(_DWORD *)(v19 + 32);
        v22 = *(_QWORD *)(v19 + 40);
        v23 = 32LL * ((v20 - 1) & v21);
        *(_DWORD *)(v23 + v22) = 759986039;
        *(_QWORD *)(v23 + v22 + 8) = 0LL;
        *(_QWORD *)(v23 + v22 + 16) = a1;
        *(_QWORD *)(v23 + v22 + 24) = v15;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 1872), v15);
      v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 5512));
      v25 = *(_DWORD *)(v2 + 1680);
      v26 = v24;
      if ( a2 < 0 )
      {
        v27 = 10LL;
      }
      else
      {
        if ( (*(_DWORD *)(v2 + 1676) & 0x10) != 0 )
          PoSetSystemWake((PIRP)v14);
        v27 = 9LL;
      }
      USBPORT_SetHcFdoPowerState(a1, 0LL, v25, v27);
      *(_DWORD *)(v2 + 1676) &= ~0x10u;
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 5512), v26);
      IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject((__int64)v6, v14);
      USBPORT_Core_IoCompleteIrp(v29, (_IRP *)v14, 0LL, a2, 0LL);
      USBPORT_Core_FreeIoRequest(IoRequestFromObject);
    }
    else
    {
      v30 = *(_QWORD *)(a1 + 64);
      USBPORT_AssertSig(v30, *(_DWORD *)v30, 0x4F444648u);
      v31 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v31 + 40) )
      {
        v32 = _InterlockedExchangeAdd((volatile signed __int32 *)(v31 + 24), 0xFFFFFFFF);
        v33 = *(_DWORD *)(v31 + 32);
        v34 = *(_QWORD *)(v31 + 40);
        v35 = 32LL * ((v32 - 1) & v33);
        *(_DWORD *)(v35 + v34) = 759986039;
        *(_QWORD *)(v35 + v34 + 8) = 0LL;
        *(_QWORD *)(v35 + v34 + 16) = a1;
        *(_QWORD *)(v35 + v34 + 24) = v15;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v30 + 1872), v15);
    }
    USBPORT_DerefRootHubPdo(a1, v6, 12);
  }
}
