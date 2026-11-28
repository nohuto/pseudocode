/*
 * XREFs of USBPORT_ClearBusContextList @ 0x180030FA4
 * Callers:
 *     USBPORT_FdoPnP @ 0x180009A98 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x18000BBA0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_ClearBusContextList(__int64 a1)
{
  ULONG_PTR v1; // rbx
  KSPIN_LOCK *v3; // rbp
  KIRQL v4; // r14
  _QWORD **v5; // rsi
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rdi
  char *v9; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = (KSPIN_LOCK *)(v1 + 1312);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1312));
  v5 = (_QWORD **)(v1 + 1296);
  while ( 1 )
  {
    v6 = *v5;
    if ( *v5 == v5 )
      break;
    if ( (_QWORD **)v6[1] != v5 || (v7 = (_QWORD *)*v6, *(_QWORD **)(*v6 + 8LL) != v6) )
      __fastfail(3u);
    *v5 = v7;
    v8 = v6 - 4;
    v7[1] = v5;
    USBPORT_AssertSig((ULONG_PTR)(v6 - 4), *((_DWORD *)v6 - 8), 0x43737542u);
    *((_DWORD *)v6 - 7) = 2;
    v6[2] = 0LL;
    v6[3] = 0LL;
    if ( _InterlockedDecrement((volatile signed __int32 *)v6 - 6) != -1 )
    {
      v9 = (char *)v8[8];
      *((_DWORD *)v8 + 1) = 3;
      if ( v9 )
      {
        USBPORT_DereferenceDeviceHandle(a1, v9, (__int64)(v6 - 4), 0x54437362u, 0);
        v8[8] = 0LL;
      }
    }
    ExFreePoolWithTag(v6 - 4, 0x70627375u);
  }
  KeReleaseSpinLock(v3, v4);
}
