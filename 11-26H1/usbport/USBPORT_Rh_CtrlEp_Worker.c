/*
 * XREFs of USBPORT_Rh_CtrlEp_Worker @ 0x1800150D4
 * Callers:
 *     USBPORT_RH_NeoQueueAsyncTransfer @ 0x180013A30 (USBPORT_RH_NeoQueueAsyncTransfer.c)
 * Callees:
 *     USBPORT_RootHub_Endpoint0 @ 0x180014504 (USBPORT_RootHub_Endpoint0.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_RHStatus_TO_USBDStatus @ 0x18001534C (USBPORT_RHStatus_TO_USBDStatus.c)
 *     USBPORT_TxAcquireLock @ 0x180015370 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800167B0 (USBPORT_Core_iCompleteDoneTransfer.c)
 */

__int64 __fastcall USBPORT_Rh_CtrlEp_Worker(_QWORD *Object, ULONG_PTR BugCheckParameter2, __int64 a3, ULONG_PTR a4)
{
  ULONG_PTR v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  KSPIN_LOCK *v11; // rbp
  KIRQL v12; // al
  KIRQL v13; // r8
  unsigned int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 result; // rax
  int v19; // esi
  int v20; // r9d
  __int64 v21; // rcx
  signed __int32 v22; // eax
  unsigned int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // rdx
  char v26; // al
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax

  USBPORT_AssertSig(BugCheckParameter2);
  v7 = Object[8];
  USBPORT_AssertSig(v7);
  v8 = Object[8];
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32);
    v10 = *(_QWORD *)(v8 + 40);
    v9 *= 32LL;
    *(_DWORD *)(v9 + v10) = 829912163;
    *(_QWORD *)(v9 + v10 + 8) = a4;
    *(_QWORD *)(v9 + v10 + 16) = 0LL;
    *(_QWORD *)(v9 + v10 + 24) = a3;
  }
  USBPORT_AssertSig(a4);
  v11 = (KSPIN_LOCK *)(v7 + 2336);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 2336));
  v13 = v12;
  if ( (*(_DWORD *)(v7 + 1328) & 0x10) != 0 || (*(_DWORD *)(v7 + 1676) & 0x40) != 0 )
  {
    v27 = Object[8];
    v19 = -1073713152;
    if ( *(_QWORD *)(v27 + 40) )
    {
      v28 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32);
      v29 = *(_QWORD *)(v27 + 40);
      v28 *= 32LL;
      *(_DWORD *)(v28 + v29) = 880243811;
      *(_QWORD *)(v28 + v29 + 8) = a4;
      *(_QWORD *)(v28 + v29 + 16) = -1073713152LL;
      *(_QWORD *)(v28 + v29 + 24) = 0LL;
    }
    KeReleaseSpinLock(v11, v13);
    goto LABEL_8;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 2336), v12);
  v14 = USBPORT_RootHub_Endpoint0((__int64)Object, a4);
  v15 = Object[8];
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32);
    v17 = *(_QWORD *)(v15 + 40);
    v16 *= 32LL;
    *(_DWORD *)(v16 + v17) = 846689379;
    *(_QWORD *)(v16 + v17 + 8) = a4;
    *(_QWORD *)(v16 + v17 + 16) = (int)v14;
    *(_QWORD *)(v16 + v17 + 24) = 0LL;
  }
  result = USBPORT_RHStatus_TO_USBDStatus(v14);
  v19 = result;
  if ( v20 != 3 )
  {
LABEL_8:
    v21 = Object[8];
    if ( *(_QWORD *)(v21 + 40) )
    {
      v22 = _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 24), 0xFFFFFFFF);
      v23 = *(_DWORD *)(v21 + 32);
      v24 = *(_QWORD *)(v21 + 40);
      v25 = 32LL * ((v22 - 1) & v23);
      *(_DWORD *)(v25 + v24) = 863466595;
      *(_QWORD *)(v25 + v24 + 8) = a4;
      *(_QWORD *)(v25 + v24 + 16) = v19;
      *(_QWORD *)(v25 + v24 + 24) = 0LL;
    }
    v26 = USBPORT_TxAcquireLock(Object, 0LL);
    *(_DWORD *)(a4 + 200) = v19;
    return USBPORT_Core_iCompleteDoneTransfer(Object, v26);
  }
  return result;
}
