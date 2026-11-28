/*
 * XREFs of TxfThawRmsWorker @ 0x1C00421E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsSetIrpContextVcb @ 0x1C000485C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000DAD0 (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00339CC (Template_pq.c)
 *     TxfSeekNextRm @ 0x1C00EB194 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00EB210 (TxfSeekFirstRM.c)
 *     TxfDeleteTxfRmcb @ 0x1C01AEEC0 (TxfDeleteTxfRmcb.c)
 *     TxfThawRmForSnapshot @ 0x1C01B7E78 (TxfThawRmForSnapshot.c)
 */

void __fastcall TxfThawRmsWorker(__int64 *StartContext)
{
  unsigned __int64 v1; // rbp
  __int64 v3; // rsi
  _OWORD *v4; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r14
  ULONG_PTR v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r9
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-50h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-50h]
  char v14; // [rsp+70h] [rbp+0h] BYREF

  v1 = (unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(v1 + 40) = StartContext;
  *(_BYTE *)(v1 + 48) = 0;
  memset((void *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 49), 0, 0x27uLL);
  v3 = *StartContext;
  *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = *StartContext;
  *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  v4 = (_OWORD *)StartContext[1];
  if ( v4 )
  {
    *(_OWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = *v4;
    v5 = v1 + 96;
  }
  else
  {
    v5 = 0LL;
  }
  *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v5;
  v8 = IoSetActivityIdThread(v5);
  *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v8;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
  {
    LODWORD(Timeout) = 12;
    Template_pq(
      v6,
      &WORKITEM_START,
      *(const GUID **)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58),
      v7,
      (__int64)Timeout);
  }
  *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = ((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                       + 112;
  NtfsInitializeLocalIrpContext(0LL, v1 + 112);
  v9 = NtfsInitializeTopLevelIrp(v1 + 48, 1, 1);
  NtfsUpdateIrpContextWithTopLevel(v1 + 112, v9);
  NtfsSetIrpContextVcb(v1 + 112, v3);
  *(_DWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) |= 0x10001u;
  *(_DWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1FC) |= 0x80008u;
  KeWaitForSingleObject(StartContext + 4, Executive, 0, 0, 0LL);
  TxfSeekFirstRM(v3, v1 + 8);
  while ( *(_QWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 8) )
  {
    TxfThawRmForSnapshot(v1 + 112);
    TxfSeekNextRm(v1 + 8);
  }
  ExFreePoolWithTag(StartContext, 0);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v3 + 6584));
  *(_BYTE *)(v3 + 6640) = 0;
  KeSetEvent((PRKEVENT)(v3 + 6648), 0, 0);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v3 + 6584));
  *(_DWORD *)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) &= ~0x10000u;
  NtfsCleanupIrpContext(v1 + 112, 0LL);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
  {
    LODWORD(Timeouta) = 12;
    Template_pq(
      v10,
      &WORKITEM_COMPLETE,
      *(const GUID **)(((unsigned __int64)&v14 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58),
      v11,
      (__int64)Timeouta);
  }
  IoClearActivityIdThread(v8);
}
