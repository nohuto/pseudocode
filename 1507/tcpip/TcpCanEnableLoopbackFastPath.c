/*
 * XREFs of TcpCanEnableLoopbackFastPath @ 0x1C006BAD8
 * Callers:
 *     TcpProcessConnectCompleteLoopback @ 0x1C006B900 (TcpProcessConnectCompleteLoopback.c)
 * Callees:
 *     InetInspectOffload @ 0x1C001D3E0 (InetInspectOffload.c)
 */

char __fastcall TcpCanEnableLoopbackFastPath(unsigned __int16 *SpinLock, int *a2)
{
  char v4; // bp
  int v5; // r8d
  int v6; // eax
  __int64 v8; // [rsp+58h] [rbp-20h]

  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  v4 = 1;
  v6 = InetInspectOffload(
         *((_QWORD *)SpinLock + 79),
         *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
         v5,
         SpinLock[56],
         SpinLock[57],
         *((_QWORD *)SpinLock + 3),
         *((_QWORD *)SpinLock + 82),
         0,
         1,
         0,
         0,
         v8,
         0LL);
  *a2 = v6;
  if ( v6 < 0 || (*((_BYTE *)SpinLock + 571) & 4) == 0 || (*((_BYTE *)SpinLock + 569) & 0x20) != 0 )
    v4 = 0;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  return v4;
}
