/*
 * XREFs of InetWakeReleasePortAf
 * Callers:
 *     InetWakeAcquirePort
 *     InetWakeReleasePort
 *     UdpSetSockOptEndpoint
 * Callees:
 *     __security_check_cookie
 *     InetSetInterfacePropertyAf
 *     InetWakeLookupPort
 *     InetWakeRemovePortEntryIfPresent
 *     IsPortWithinRange
 *     memset
 */

__int64 __fastcall InetWakeReleasePortAf(__int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v8; // rax
  KIRQL v9; // r11
  __int64 *v10; // rbx
  unsigned int v11; // esi
  KIRQL v13; // r11
  KIRQL v14; // dl
  KSPIN_LOCK *v15; // rcx
  _DWORD v17[56]; // [rsp+50h] [rbp-128h] BYREF

  KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a4);
  v8 = InetWakeLookupPort(a1, a2, a3, a4);
  v10 = v8;
  if ( !v8 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)a4, v9);
    return (unsigned int)-1073741275;
  }
  v11 = 0;
  if ( (*((_DWORD *)v8 + 4))-- != 1 )
  {
    v14 = v9;
    v15 = (KSPIN_LOCK *)a4;
    goto LABEL_9;
  }
  InetWakeRemovePortEntryIfPresent(v8);
  v14 = v13;
  v15 = (KSPIN_LOCK *)a4;
  if ( *((_DWORD *)v10 + 5) )
  {
LABEL_9:
    KeReleaseSpinLock(v15, v14);
    return v11;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)a4, v13);
  if ( !IsPortWithinRange(a1, (_WORD *)(a4 + 32)) )
  {
    memset(v17, 0, 0xD8uLL);
    v17[52] = *((_DWORD *)v10 + 6);
    InetSetInterfacePropertyAf(a2, a3, 0, 19, 0, (__int64)v17, 216);
  }
  ExFreePoolWithTag(v10, 0);
  return v11;
}
