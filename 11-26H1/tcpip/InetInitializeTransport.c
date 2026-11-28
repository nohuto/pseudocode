/*
 * XREFs of InetInitializeTransport @ 0x1401C3FC0
 * Callers:
 *     TcpStartInetModule @ 0x1401638A0 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x14016BEB0 (UdpStartInetModule.c)
 *     RawStartInetModule @ 0x14016DC20 (RawStartInetModule.c)
 * Callees:
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall InetInitializeTransport(
        KSPIN_LOCK a1,
        int a2,
        KSPIN_LOCK a3,
        KSPIN_LOCK a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        KSPIN_LOCK *a8)
{
  memset(a8, 0, 0x2F0uLL);
  a8[28] = a5;
  a8[79] = a6;
  a8[80] = a7;
  *a8 = 1LL;
  a8[1] = a1;
  *((_DWORD *)a8 + 4) = a2;
  a8[27] = a3;
  a8[29] = a4;
  KeInitializeSpinLock(a8 + 81);
  *((_DWORD *)a8 + 164) = 0;
  KeInitializeSpinLock(a8 + 30);
  *((_DWORD *)a8 + 62) = 0;
  a8[84] = (KSPIN_LOCK)(a8 + 83);
  a8[83] = (KSPIN_LOCK)(a8 + 83);
  _InterlockedIncrement(&TcpngpReferenceCount);
  return 0LL;
}
