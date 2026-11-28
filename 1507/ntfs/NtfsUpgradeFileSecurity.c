/*
 * XREFs of NtfsUpgradeFileSecurity @ 0x1C003BBE0
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C004189C (TxfOverwriteAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00AB070 (TxfOpenFileProcessing.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00F58BC (NtfsCommonSetSecurityInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C017956C (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C001B72C (NtfsDereferenceSharedSecurity.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     EvaluateCurrentState @ 0x1C0037848 (EvaluateCurrentState.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00AF7D0 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00DB358 (NtfsLoadSecurityDescriptor.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E34A4 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsGrowStandardInformation @ 0x1C015E898 (NtfsGrowStandardInformation.c)
 */

__int64 __fastcall NtfsUpgradeFileSecurity(__int64 a1, __int64 a2)
{
  __int64 v5; // r14
  int v6; // esi
  int v7; // eax
  int v8; // eax
  __int64 Scb; // rax
  __int64 v10; // rcx
  int v11; // [rsp+58h] [rbp-A0h] BYREF
  __int64 *v12; // [rsp+60h] [rbp-98h]
  _BYTE v13[136]; // [rsp+70h] [rbp-88h] BYREF
  _DWORD *v14; // [rsp+110h] [rbp+18h] BYREF
  __int64 v15; // [rsp+118h] [rbp+20h]

  v14 = 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741823, 2033138);
  if ( !*(_QWORD *)(a2 + 192) )
    NtfsLoadSecurityDescriptor(a1, a2);
  if ( !*(_DWORD *)(a2 + 248) || (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 88) + 104LL) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741790, 2033174);
      NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 2033174LL);
    }
    if ( !RtlLengthSecurityDescriptor((PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 192) + 28LL)) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 2033187);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2033187LL);
    }
    v5 = NtfsCacheSharedSecurityByDescriptor(a1);
    v15 = v5;
    memset(v13, 0, 0x58uLL);
    v14 = *(_DWORD **)(a2 + 192);
    v6 = *(_DWORD *)(a2 + 248);
    LOBYTE(v7) = EvaluateCurrentState((int **)&reg_FeatureDescriptors_a);
    if ( v7 )
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 88) + 672LL));
    *(_QWORD *)(a2 + 192) = v5;
    LOBYTE(v8) = EvaluateCurrentState((int **)&reg_FeatureDescriptors_a);
    if ( v8 )
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 88) + 672LL));
    *(_DWORD *)(a2 + 248) = *(_DWORD *)(v5 + 12);
    if ( (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a2);
    if ( !v6 )
    {
      if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v13) )
      {
        v11 = 0x20000;
        v12 = qword_1C0027010;
        NtfsDeleteAttributeRecord(a1, a2);
        Scb = NtfsCreateScb(a1, a2, 80, (unsigned int)&v11, 1, 0LL, 0LL);
        if ( Scb )
          *(_DWORD *)(Scb + 496) |= 0x40u;
      }
    }
    NtfsUpdateStandardInformation(a1, a2);
    NtfsCommitCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v10, v13);
    NtfsDereferenceSharedSecurity(*(struct _FAST_MUTEX **)(a2 + 88), &v14);
  }
  return 0LL;
}
