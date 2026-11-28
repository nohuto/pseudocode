/*
 * XREFs of USBPORT_ReferenceAllDeviceHandles @ 0x18001F710
 * Callers:
 *     USBPORT_RundownHostController @ 0x18001F200 (USBPORT_RundownHostController.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x18003D358 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_ReferenceAllDeviceHandles(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, _QWORD *a6)
{
  ULONG_PTR v6; // rbx
  KSPIN_LOCK *v8; // r14
  _QWORD *v9; // r12
  KIRQL v10; // r15
  _QWORD *v11; // rsi
  unsigned int v12; // ebx
  volatile signed __int32 *v13; // rbp
  __int64 Pool2; // rax
  volatile signed __int32 **v15; // r8
  volatile signed __int32 *v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rcx

  v6 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  v8 = (KSPIN_LOCK *)(v6 + 4672);
  a6[1] = a6;
  *a6 = a6;
  v9 = (_QWORD *)(v6 + 4640);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4672));
  v11 = *(_QWORD **)(v6 + 4640);
  v12 = 0;
  while ( v11 != v9 )
  {
    v13 = (volatile signed __int32 *)(v11 - 20);
    Pool2 = ExAllocatePool2(64LL, 72LL, 1885500277LL);
    if ( !Pool2 )
    {
      v12 = -1073741670;
      break;
    }
    *(_QWORD *)(Pool2 + 8) = v13;
    *(_DWORD *)Pool2 = 1383490884;
    *(_QWORD *)(Pool2 + 16) = a2;
    *(_DWORD *)(Pool2 + 4) = a4;
    *(_QWORD *)(Pool2 + 24) = 0LL;
    *(_BYTE *)(Pool2 + 48) = 1;
    _InterlockedIncrement(v13 + 12);
    v15 = (volatile signed __int32 **)*((_QWORD *)v13 + 28);
    v16 = (volatile signed __int32 *)(Pool2 + 32);
    if ( *v15 != v13 + 54
      || (*(_QWORD *)v16 = v13 + 54,
          v17 = (_QWORD *)(Pool2 + 56),
          *((_QWORD *)v16 + 1) = v15,
          *v15 = v16,
          *((_QWORD *)v13 + 28) = v16,
          v18 = (_QWORD *)a6[1],
          (_QWORD *)*v18 != a6) )
    {
      __fastfail(3u);
    }
    *v17 = a6;
    v17[1] = v18;
    *v18 = v17;
    a6[1] = v17;
    v11 = (_QWORD *)*v11;
  }
  KeReleaseSpinLock(v8, v10);
  return v12;
}
