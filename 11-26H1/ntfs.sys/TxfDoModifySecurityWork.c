/*
 * XREFs of TxfDoModifySecurityWork
 * Callers:
 *     TxfRedoModifySecurityFile
 *     TxfUndoModifySecurityFile
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsCleanupAttributeContext
 *     NtfsDereferenceQuotaControlBlock
 *     NtfsDereferenceSharedSecurity
 *     NtfsInitializeQuotaControlBlock
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileQuota
 *     NtfsUpdateStandardInformation
 *     TxfUnchargeQuotaFromTxfFcb
 */

void __fastcall TxfDoModifySecurityWork(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  PVOID *v9; // r15
  char v10; // r12
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // r13
  volatile signed __int32 *v14; // r13
  volatile signed __int32 *v15; // rax
  int v16; // eax
  int v17; // r13d
  __int64 v18; // r9
  volatile signed __int32 *v19; // [rsp+58h] [rbp-D0h] BYREF
  int v20; // [rsp+60h] [rbp-C8h]
  __int64 v21; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+70h] [rbp-B8h]
  PVOID *v23; // [rsp+78h] [rbp-B0h] BYREF
  int v24; // [rsp+80h] [rbp-A8h]
  __int64 v25; // [rsp+88h] [rbp-A0h]
  volatile signed __int32 *v26; // [rsp+90h] [rbp-98h]
  PSECURITY_DESCRIPTOR v27; // [rsp+98h] [rbp-90h]
  __int64 v28[12]; // [rsp+A0h] [rbp-88h] BYREF
  ULONG v29; // [rsp+148h] [rbp+20h]

  v25 = 0LL;
  v22 = 0LL;
  v26 = 0LL;
  v20 = 0;
  v21 = 0LL;
  memset(v28, 0, 0x58uLL);
  v9 = 0LL;
  v23 = 0LL;
  v10 = 0;
  v24 = *(_DWORD *)((a4 != 0 ? 4 : 0) + a3 + 140);
  v29 = *(_DWORD *)((a4 != 0 ? 8 : 0) + a3 + 128);
  v27 = (PSECURITY_DESCRIPTOR)(a3 + *(unsigned int *)((a4 != 0 ? 8 : 0) + a3 + 124));
  v11 = *(_QWORD *)(a2 + 24);
  v25 = v11;
  v12 = *(_QWORD *)(v11 + 184);
  v22 = v12;
  v13 = a5;
  if ( a5 )
  {
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v11 + 192), 0);
    v10 = 1;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v11, 0);
  }
  else
  {
    v13 = v11;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v13, 0);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 216), 0);
  v14 = *(volatile signed __int32 **)(v12 + 208);
  v19 = v14;
  v26 = v14;
  v20 = *(_DWORD *)(v12 + 280);
  *(_QWORD *)(v12 + 208) = 0LL;
  v15 = NtfsCacheSharedSecurityByDescriptor((_QWORD *)a1, v27, v29, 1, 0);
  *(_QWORD *)(v12 + 208) = v15;
  *(_DWORD *)(v12 + 280) = *((_DWORD *)v15 + 3);
  v16 = *(_DWORD *)(v12 + 264);
  if ( v16 )
  {
    v17 = v24;
    if ( v24 && v16 != v24 )
    {
      if ( !NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 16LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v28) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0xA20031806CLL, v18, (_DWORD *)(v12 + 8), v12, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0xA20031806CLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31806Cu);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 3244140LL);
      }
      v21 = -*(_QWORD *)(*(unsigned __int16 *)(v28[0] + 20) + v28[0] + 56);
      NtfsCleanupAttributeContext(v28[0], v28);
      NtfsUpdateFileQuota(a1, v12, &v21, 1, 0);
      v9 = *(PVOID **)(v12 + 120);
      v23 = v9;
      *(_DWORD *)(v12 + 264) = v17;
      *(_QWORD *)(v12 + 120) = NtfsInitializeQuotaControlBlock(*(_QWORD *)(v12 + 96), v17);
      v21 = -v21;
      NtfsUpdateFileQuota(a1, v12, &v21, 1, 0);
      if ( (*(_DWORD *)(a1 + 436) & 0x40) != 0 )
      {
        TxfUnchargeQuotaFromTxfFcb(a1, v12, *(_QWORD *)(a3 + 116));
      }
    }
    v14 = v19;
  }
  NtfsUpdateStandardInformation(a1, v12, 0LL);
  if ( v10 )
  {
    NtfsReleaseVcb(a1, *(_QWORD *)(v11 + 192));
  }
  if ( v14 )
  {
    v19 = v14;
    NtfsDereferenceSharedSecurity(&v19);
  }
  ExReleasePushLockEx(v12 + 216, 0LL);
  if ( *(PVOID **)(v12 + 120) != v9 )
  {
    if ( v9 )
    {
      NtfsDereferenceQuotaControlBlock(*(_QWORD *)(v12 + 96), &v23, 0);
    }
  }
}
