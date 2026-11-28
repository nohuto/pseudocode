/*
 * XREFs of TxfDoModifySecurityWork @ 0x1C01CADC4
 * Callers:
 *     TxfRedoModifySecurityFile @ 0x1C01D015C (TxfRedoModifySecurityFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C01DCB24 (TxfUndoModifySecurityFile.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C00142FC (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     EvaluateCurrentState @ 0x1C0037848 (EvaluateCurrentState.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00AF7D0 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E34A4 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0192430 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C0192DD4 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C01949A0 (NtfsUpdateFileQuota.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C01B831C (TxfUnchargeQuotaFromTxfFcb.c)
 */

void __fastcall TxfDoModifySecurityWork(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  __int64 v6; // rsi
  void *v7; // r12
  __int64 v8; // rbx
  unsigned int v9; // eax
  int v10; // r13d
  __int64 v11; // rbx
  __int64 v12; // r15
  __int64 v13; // rdi
  __int64 v14; // rdx
  int v15; // eax
  _DWORD *v16; // rbx
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rbx
  char v21; // [rsp+51h] [rbp-C7h]
  _DWORD *v22; // [rsp+60h] [rbp-B8h] BYREF
  PVOID v23; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-A8h] BYREF
  int v25; // [rsp+78h] [rbp-A0h]
  __int64 v26; // [rsp+80h] [rbp-98h]
  _DWORD *v27; // [rsp+88h] [rbp-90h]
  _QWORD v28[12]; // [rsp+90h] [rbp-88h] BYREF
  unsigned int v29; // [rsp+138h] [rbp+20h]

  v6 = a1;
  v26 = 0LL;
  v27 = 0LL;
  v7 = 0LL;
  v23 = 0LL;
  v21 = 0;
  if ( a4 )
  {
    v8 = *(unsigned int *)(a3 + 132);
    v9 = *(_DWORD *)(a3 + 136);
    v10 = *(_DWORD *)(a3 + 144);
  }
  else
  {
    v8 = *(unsigned int *)(a3 + 124);
    v9 = *(_DWORD *)(a3 + 128);
    v10 = *(_DWORD *)(a3 + 140);
  }
  v29 = v9;
  v11 = a3 + v8;
  v12 = *(_QWORD *)(a2 + 24);
  v26 = v12;
  v13 = *(_QWORD *)(v12 + 168);
  if ( a5 )
  {
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v12 + 176), 0);
    v21 = 1;
    NtfsAcquireExclusiveScbEx(v6, v12);
    v14 = a5;
    a1 = v6;
  }
  else
  {
    v14 = v12;
  }
  NtfsAcquireExclusiveScbEx(a1, v14);
  v22 = *(_DWORD **)(v13 + 192);
  v27 = v22;
  v25 = *(_DWORD *)(v13 + 248);
  LOBYTE(v15) = EvaluateCurrentState((int **)&reg_FeatureDescriptors_a);
  if ( v15 )
  {
    v16 = NtfsCacheSharedSecurityByDescriptor(v6, v11, v29, 1);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v13 + 88) + 672LL));
    *(_QWORD *)(v13 + 192) = v16;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v13 + 88) + 672LL));
  }
  else
  {
    *(_QWORD *)(v13 + 192) = 0LL;
    *(_QWORD *)(v13 + 192) = NtfsCacheSharedSecurityByDescriptor(v6, v11, v29, 1);
  }
  *(_DWORD *)(v13 + 248) = *(_DWORD *)(*(_QWORD *)(v13 + 192) + 12LL);
  v17 = *(_DWORD *)(v13 + 240);
  if ( v17 && v10 && v17 != v10 )
  {
    memset(v28, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(v6, v13, (_DWORD *)(v13 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v28) )
    {
      NtfsAttachCorruption_BadFRS(v6, 2u, 3244015, v18, (_DWORD *)(v13 + 8), v13);
      NtfsAttachRepairInfoPriv(v6, 256, 0LL, (_LIST_ENTRY *)0xA200317FEFLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v6, -1073741566, 3244015);
      NtfsRaiseStatusInternal(v6, -1073741566, v13 + 8, v13, 3244015LL);
    }
    v19 = *(unsigned __int16 *)(v28[0] + 20LL);
    v24 = -*(_QWORD *)(v19 + v28[0] + 56);
    v20 = v24;
    NtfsCleanupAttributeContext(v19, v28);
    NtfsUpdateFileQuota(v6, v13, &v24, 1, 0);
    v7 = *(void **)(v13 + 200);
    v23 = v7;
    *(_DWORD *)(v13 + 240) = v10;
    *(_QWORD *)(v13 + 200) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(v13 + 88), v10);
    v24 = -v20;
    NtfsUpdateFileQuota(v6, v13, &v24, 1, 0);
    if ( (*(_DWORD *)(v6 + 396) & 0x40) != 0 )
      TxfUnchargeQuotaFromTxfFcb(v6, v13, *(_QWORD *)(a3 + 116));
  }
  NtfsUpdateStandardInformation(v6, v13);
  if ( v21 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v12 + 176) + 2176LL));
  if ( v22 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v13 + 88) + 672LL));
    RemoveReferenceSharedSecurityUnsafe(&v22);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v13 + 88) + 672LL));
  }
  if ( *(void **)(v13 + 200) != v7 && v7 )
    NtfsDereferenceQuotaControlBlock(*(_QWORD *)(v13 + 88), &v23, 0);
}
