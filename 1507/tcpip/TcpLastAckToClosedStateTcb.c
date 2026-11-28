/*
 * XREFs of TcpLastAckToClosedStateTcb @ 0x1C011E71C
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C011C8CC (TcpActivateDelegatedTcb.c)
 *     TcpFinAcknowledged @ 0x1C012FC74 (TcpFinAcknowledged.c)
 * Callees:
 *     TcpRemoveTcb @ 0x1C003E374 (TcpRemoveTcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006BE78 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpRemoveTcbTuple @ 0x1C00B1A44 (TcpRemoveTcbTuple.c)
 *     TcpInvokeCcb @ 0x1C00B1AC0 (TcpInvokeCcb.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_qqqp @ 0x1C0121530 (Template_qqqp.c)
 */

__int64 __fastcall TcpLastAckToClosedStateTcb(__int64 a1)
{
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  int v5; // r9d
  PKSPIN_LOCK *v6; // rbx
  __int64 result; // rax
  unsigned __int64 v8; // rdx
  int v9; // [rsp+28h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v11[2]; // [rsp+58h] [rbp-20h] BYREF

  TcpInvokeCcb(
    *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
    10,
    1,
    **(_QWORD **)(a1 + 24),
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
    *(_WORD *)(a1 + 112),
    *(_WORD *)(a1 + 114),
    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
  if ( dword_1C01C00E4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v3 = 4096, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
      {
        v5 = *(_DWORD *)(a1 + 108);
        v11[1] = 0LL;
        v9 = *(_DWORD *)(a1 + 128);
        v11[0] = a1;
        Template_qqqp(v3, v2, (unsigned int)v11, v5, 0, v9, a1);
      }
    }
  }
  LOBYTE(v4) = 1;
  *(_DWORD *)(a1 + 108) = 0;
  TcpRemoveTcb(a1, 0LL, v4);
  v6 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a1 + 56), &LockHandle);
  TcpRemoveTcb(a1, (__int64)v6, 0LL);
  TcpRemoveTcbTuple(a1, (__int64)v6);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  result = *(_QWORD *)(a1 + 16);
  v8 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  --*(_DWORD *)(v8 + *(_QWORD *)(result + 128) + 52);
  return result;
}
