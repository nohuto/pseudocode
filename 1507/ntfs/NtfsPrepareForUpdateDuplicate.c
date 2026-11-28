/*
 * XREFs of NtfsPrepareForUpdateDuplicate @ 0x1C00B0F58
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C0005850 (NtfsUpdateFileDupInfo.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00A6A50 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsUpdateAllInformation @ 0x1C00F0410 (NtfsUpdateAllInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F1C20 (NtfsCommonFlushBuffers.c)
 *     NtfsSetEncryption @ 0x1C01861AC (NtfsSetEncryption.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000FFD4 (NtfsAcquireResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C003BA34 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateLcb @ 0x1C00A48A0 (NtfsCreateLcb.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C00B1104 (NtfsGetPositionInSharedResourceList.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsPrepareForUpdateDuplicate(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, char a5, char a6)
{
  char v10; // r15
  _DWORD *Fcb; // r13
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 *PositionInSharedResourceList; // rdi
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  struct _ERESOURCE *v21; // rcx
  __int64 v22; // rcx
  _QWORD *v23; // r9
  _QWORD *i; // rcx
  _QWORD *v25; // rdx
  __int64 v26; // rax
  __int64 v27; // r8
  struct _FAST_MUTEX *v28; // r13
  _DWORD *v29; // r15
  int v30; // r9d
  __int64 v31; // r14
  __int64 v32; // r8
  __int64 Scb; // rax
  __int64 v34; // rcx
  const void *v35[2]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v36[19]; // [rsp+70h] [rbp-98h] BYREF
  struct _FAST_MUTEX *Mutex; // [rsp+118h] [rbp+10h]

  v10 = 0;
  Fcb = 0LL;
  if ( !*a3 )
  {
    v23 = (_QWORD *)(a2 + 40);
    for ( i = *(_QWORD **)(a2 + 40); i != v23; i = (_QWORD *)*i )
    {
      v25 = i - 6;
      if ( (*((_DWORD *)i - 11) & 2) == 0 )
      {
        v26 = *a4;
        if ( !*a4
          || v26 == v25[3]
          || (v27 = *(_QWORD *)(a2 + 88), v25 == *(_QWORD **)(v27 + 224)) && v26 == *(_QWORD *)(v27 + 32) )
        {
          *a3 = (__int64)v25;
          break;
        }
      }
    }
  }
  v12 = *a3;
  if ( *a3 && !*a4 )
  {
    v19 = *(_QWORD *)(a2 + 88);
    if ( v12 == *(_QWORD *)(v19 + 224) )
      v20 = *(_QWORD *)(v19 + 32);
    else
      v20 = *(_QWORD *)(v12 + 24);
    *a4 = v20;
  }
  if ( *(_QWORD *)(a2 + 200) && !*a4 )
  {
    v28 = *(struct _FAST_MUTEX **)(a2 + 88);
    memset(v36, 0, 0x58uLL);
    v29 = (_DWORD *)(a2 + 8);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v36) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 206641, v30, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x17800032731LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 206641);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 206641LL);
    }
    v31 = v36[0] + *(unsigned __int16 *)(v36[0] + 20LL);
    Mutex = v28 + 11;
    KeAcquireGuardedMutex(v28 + 11);
    if ( *v29 == 5 || (v32 = *(_QWORD *)(a2 + 280), *(_DWORD *)(v32 + 88) == *v29) )
      v32 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 6312LL);
    Fcb = NtfsCreateFcb(a1, (__int64)v28, (volatile signed __int32 *)v32, *(_QWORD *)v31, 2, 0LL);
    NtfsAcquireExclusiveFcbHoldingFcbTable(a1, (__int64)Fcb);
    v10 = 1;
    KeReleaseGuardedMutex(Mutex);
    Scb = NtfsCreateScb(a1, (_DWORD)Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
    *a4 = Scb;
    if ( (*(_DWORD *)(Scb + 184) & 0x200) != 0 )
      NtfsSnapshotScb(a1, Scb);
    v35[1] = (const void *)(v31 + 66);
    LOWORD(v35[0]) = 2 * *(unsigned __int8 *)(v31 + 64);
    WORD1(v35[0]) = v35[0];
    *a3 = NtfsCreateLcb(a1, *a4, a2, v35, *(_BYTE *)(v31 + 65), 0LL);
    NtfsCleanupAttributeContext(v34, v36);
  }
  v13 = *a4;
  if ( !v13 )
    return 1;
  if ( !a6
    || (*(_DWORD *)(a2 + 4) & 0x20000) == 0
    && (v18 = *(_QWORD *)(v13 + 168), (*(_DWORD *)(v18 + 4) & 0x20000) == 0)
    && *(int *)(v18 + 160) >= 0 )
  {
    if ( !v10 )
    {
      if ( a5 )
      {
        PositionInSharedResourceList = (__int64 *)NtfsGetPositionInSharedResourceList(a1);
        if ( !PositionInSharedResourceList )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741670, 1902988);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1902988LL);
        }
        v15 = *(_QWORD *)(v13 + 168);
        v16 = v15;
        if ( *(_WORD *)v15 != 1794 )
          v16 = *(_QWORD *)(v15 + 168);
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v16 + 96) + 64LL), 1u);
        if ( !*(_DWORD *)(*(_QWORD *)(v13 + 272) + 4LL) )
        {
          if ( *(_WORD *)v15 == 1794 )
            v21 = (struct _ERESOURCE *)(*(_QWORD *)(v15 + 96) + 64LL);
          else
            v21 = *(struct _ERESOURCE **)(v15 + 8);
          ExReleaseResourceLite(v21);
          NtfsAcquireResourceExclusive(v22, v15, 1u);
        }
        *PositionInSharedResourceList = v15;
      }
      else
      {
        NtfsAcquireExclusiveScbEx(a1, v13);
      }
    }
    return 1;
  }
  if ( v10 )
    NtfsReleaseFcb(a1, (__int64)Fcb);
  return 0;
}
