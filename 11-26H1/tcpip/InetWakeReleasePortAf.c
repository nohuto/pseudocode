/*
 * XREFs of InetWakeReleasePortAf @ 0x14014EC08
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x14009E800 (UdpSetSockOptEndpoint.c)
 *     InetWakeReleasePort @ 0x140155350 (InetWakeReleasePort.c)
 *     InetWakeAcquirePort @ 0x1401C3A50 (InetWakeAcquirePort.c)
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x140126B38 (InetSetInterfacePropertyAf.c)
 *     InetWakeLookupPort @ 0x140132C74 (InetWakeLookupPort.c)
 *     InetWakeRemovePortEntryIfPresent @ 0x1401C3EA0 (InetWakeRemovePortEntryIfPresent.c)
 *     IsPortWithinRange @ 0x1401C3ED4 (IsPortWithinRange.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall InetWakeReleasePortAf(unsigned __int16 a1, __int64 a2, __int64 a3, KSPIN_LOCK *a4)
{
  __int64 *v8; // rax
  KIRQL v9; // r11
  __int64 *v10; // rbx
  unsigned int v11; // esi
  KIRQL v13; // r11
  KIRQL v14; // dl
  KSPIN_LOCK *v15; // rcx
  _DWORD v17[56]; // [rsp+50h] [rbp-128h] BYREF

  KeAcquireSpinLockRaiseToDpc(a4);
  v8 = InetWakeLookupPort(a1, a2, a3, (__int64)a4);
  v10 = v8;
  if ( !v8 )
  {
    KeReleaseSpinLock(a4, v9);
    return (unsigned int)-1073741275;
  }
  v11 = 0;
  if ( (*((_DWORD *)v8 + 4))-- != 1 )
  {
    v14 = v9;
    v15 = a4;
    goto LABEL_9;
  }
  InetWakeRemovePortEntryIfPresent(v8);
  v14 = v13;
  v15 = a4;
  if ( *((_DWORD *)v10 + 5) )
  {
LABEL_9:
    KeReleaseSpinLock(v15, v14);
    return v11;
  }
  KeReleaseSpinLock(a4, v13);
  if ( !(unsigned __int8)IsPortWithinRange(a1, a4 + 4) )
  {
    memset(v17, 0, 0xD8uLL);
    v17[52] = *((_DWORD *)v10 + 6);
    InetSetInterfacePropertyAf(a2, a3, 0, 19, 0, (__int64)v17, 216);
  }
  ExFreePoolWithTag(v10, 0);
  return v11;
}
