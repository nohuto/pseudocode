/*
 * XREFs of TxfThawRmsWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsProcessException
 *     NtfsSetIrpContextVcb
 *     NtfsUpdateIrpContextWithTopLevel
 *     TxfDeleteTxfRmcb
 *     TxfSeekFirstRM
 *     TxfSeekNextRm
 *     TxfThawRmForSnapshot
 */

void __fastcall TxfThawRmsWorker(GUID *StartContext)
{
  __int64 v2; // rdi
  _OWORD *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r9
  LPCGUID v6; // r14
  ULONG_PTR v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r9
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-338h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-338h]
  volatile signed __int32 *v12; // [rsp+30h] [rbp-328h] BYREF
  GUID *v13[5]; // [rsp+38h] [rbp-320h] BYREF
  _OWORD v14[2]; // [rsp+60h] [rbp-2F8h] BYREF
  __int64 v15; // [rsp+80h] [rbp-2D8h]
  LPCGUID ActivityId[3]; // [rsp+88h] [rbp-2D0h] BYREF
  _DWORD v17[164]; // [rsp+A0h] [rbp-2B8h] BYREF

  v13[2] = StartContext;
  memset(v14, 0, sizeof(v14));
  v15 = 0LL;
  v2 = *(_QWORD *)&StartContext->Data1;
  v13[3] = *(GUID **)&StartContext->Data1;
  v12 = 0LL;
  memset(ActivityId, 0, sizeof(ActivityId));
  v3 = *(_OWORD **)StartContext->Data4;
  if ( v3 )
  {
    *(_OWORD *)&ActivityId[1] = *v3;
    ActivityId[0] = (LPCGUID)&ActivityId[1];
  }
  else
  {
    ActivityId[0] = 0LL;
  }
  v6 = IoSetActivityIdThread(ActivityId[0]);
  v13[4] = (GUID *)v6;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq_EtwWriteTransfer(v4, &WORKITEM_START, ActivityId[0], v5, (__int64)Timeout);
  }
  v13[1] = (GUID *)v17;
  v13[0] = (GUID *)v17;
  memset(v17, 0, sizeof(v17));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v13) )
  {
    HIWORD(v13[0]->Data1) = 656;
  }
  v7 = NtfsInitializeTopLevelIrp((__int64)v14, 3, v2);
  NtfsUpdateIrpContextWithTopLevel((__int64)v17, v7);
  NtfsSetIrpContextVcb((__int64)v17, v2);
  v17[3] |= 0x10001u;
  v17[109] |= 0x80008u;
  KeWaitForSingleObject(&StartContext[2], Executive, 0, 0, 0LL);
  TxfSeekFirstRM(v2, &v12);
  while ( v12 )
  {
    TxfThawRmForSnapshot((__int64)v17, (__int64)v12);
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
    McTemplateK0pq_EtwWriteTransfer(v8, &WORKITEM_COMPLETE, ActivityId[0], v9, (__int64)Timeouta);
  }
  IoClearActivityIdThread(v6);
}
