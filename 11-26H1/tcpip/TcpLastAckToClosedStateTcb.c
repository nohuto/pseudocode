/*
 * XREFs of TcpLastAckToClosedStateTcb @ 0x140045CC4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x14000A5F0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpRemoveTcb @ 0x1400A8FF0 (TcpRemoveTcb.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1400C1E10 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpLastAckToClosedStateTcb(unsigned __int64 a1)
{
  __int64 *v1; // r8
  __int64 v3; // rax
  __int64 v4; // r9
  __int64 v5; // rcx
  int v6; // edx
  __int64 v7; // rcx
  PKSPIN_LOCK *v8; // rax
  PKSPIN_LOCK *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 result; // rax
  int v13; // r9d
  char v14; // [rsp+28h] [rbp-11h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp+7h] BYREF
  _BYTE Argument2[48]; // [rsp+58h] [rbp+1Fh] BYREF

  v1 = *(__int64 **)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 24);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *v1;
  memset(Argument2, 0, 46);
  *(_WORD *)Argument2 = *(_WORD *)(v3 + 24);
  v5 = *(_QWORD *)(v4 + 16);
  *(_QWORD *)&Argument2[4] = 0x10000000ALL;
  *(_QWORD *)&Argument2[16] = *(_QWORD *)v5;
  *(_QWORD *)&Argument2[24] = v1[2];
  *(_DWORD *)&Argument2[32] = *(_DWORD *)(a1 + 116);
  *(_DWORD *)&Argument2[36] = *(_DWORD *)(v5 + 8);
  *(_DWORD *)&Argument2[40] = *((_DWORD *)v1 + 2);
  *(_DWORD *)&Argument2[44] = *(_DWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236821 & 0x40) != 0 )
  {
    v13 = *(_DWORD *)(a1 + 112);
    v14 = *(_DWORD *)(a1 + 140);
    *(_OWORD *)Argument2 = a1;
    McTemplateK0qqqp_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      v6,
      (unsigned int)Argument2,
      v13,
      0,
      v14,
      a1);
  }
  *(_DWORD *)(a1 + 112) = 0;
  KeQuerySystemTimePrecise(a1 + 888);
  v7 = *(_QWORD *)(a1 + 88);
  *(_DWORD *)(a1 + 120) &= ~2u;
  memset(Argument2, 0, 24);
  v8 = TcpGetAndWriteLockPartitionAtDpcLevel(v7, (struct _KLOCK_QUEUE_HANDLE *)Argument2);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 72), 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)Argument2);
  v9 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a1 + 64), &LockHandle);
  TcpRemoveTcb(a1, v9, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  LODWORD(v10) = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = 3 * v10;
  result = *(_QWORD *)(a1 + 24);
  --*(_DWORD *)((v11 << 6) + *(_QWORD *)(result + 128) + 76);
  return result;
}
