/*
 * XREFs of TxfThawRmsWorker @ 0x1400536B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfSeekFirstRM @ 0x1401C1B20 (TxfSeekFirstRM.c)
 *     TxfSeekNextRm @ 0x1401C1D40 (TxfSeekNextRm.c)
 *     TxfThawRmForSnapshot @ 0x14023CAF0 (TxfThawRmForSnapshot.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfThawRmsWorker(__int64 *StartContext)
{
  __int64 v2; // rdi
  _OWORD *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r14
  ULONG_PTR v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r9
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-338h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-338h]
  __int64 v12; // [rsp+30h] [rbp-328h] BYREF
  __int64 v13[5]; // [rsp+38h] [rbp-320h] BYREF
  _OWORD v14[2]; // [rsp+60h] [rbp-2F8h] BYREF
  __int64 v15; // [rsp+80h] [rbp-2D8h]
  __int64 v16[3]; // [rsp+88h] [rbp-2D0h] BYREF
  _DWORD v17[164]; // [rsp+A0h] [rbp-2B8h] BYREF

  v13[2] = (__int64)StartContext;
  memset(v14, 0, sizeof(v14));
  v15 = 0LL;
  v2 = *StartContext;
  v13[3] = *StartContext;
  v12 = 0LL;
  memset(v16, 0, sizeof(v16));
  v3 = (_OWORD *)StartContext[1];
  if ( v3 )
  {
    *(_OWORD *)&v16[1] = *v3;
    v16[0] = (__int64)&v16[1];
  }
  else
  {
    v16[0] = 0LL;
  }
  v6 = IoSetActivityIdThread(v16[0]);
  v13[4] = v6;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq_EtwWriteTransfer(v4, (__int64)&WORKITEM_START, v16[0], v5, (__int64)Timeout);
  }
  v13[1] = (__int64)v17;
  v13[0] = (__int64)v17;
  memset(v17, 0, sizeof(v17));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v13) )
    *(_WORD *)(v13[0] + 2) = 656;
  v7 = NtfsInitializeTopLevelIrp((__int64)v14, 3, v2);
  NtfsUpdateIrpContextWithTopLevel((__int64)v17, v7);
  NtfsSetIrpContextVcb((__int64)v17, v2);
  v17[3] |= 0x10001u;
  v17[109] |= 0x80008u;
  KeWaitForSingleObject(StartContext + 4, Executive, 0, 0, 0LL);
  TxfSeekFirstRM(v2, &v12);
  while ( v12 )
  {
    TxfThawRmForSnapshot((unsigned int)v17);
    TxfSeekNextRm(&v12);
  }
  ExFreePoolWithTag(StartContext, 0);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6520));
  *(_BYTE *)(v2 + 6576) = 0;
  KeSetEvent((PRKEVENT)(v2 + 6584), 0, 0);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6520));
  v17[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v17, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(Timeouta) = 12;
    McTemplateK0pq_EtwWriteTransfer(v8, (__int64)&WORKITEM_COMPLETE, v16[0], v9, (__int64)Timeouta);
  }
  IoClearActivityIdThread(v6);
}
