/*
 * XREFs of NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C015C7C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIsZeroMemory @ 0x1C0032B34 (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMftRecord @ 0x1C0096BF0 (NtfsPinMftRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsInitializeMftRecord @ 0x1C00FD354 (NtfsInitializeMftRecord.c)
 *     NtfsCleanChildFileRecord @ 0x1C015C408 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileRecordAlready @ 0x1C015CDF4 (NtfsCleanFileRecordAlready.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsCleanFileAndDirectoryMetadataWorker(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  char v5; // r13
  char v6; // r12
  _DWORD *v7; // rbx
  int v8; // r9d
  __int64 v9; // rax
  int v10; // r9d
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rcx
  _BYTE *v13; // rax
  _DWORD *v14; // rcx
  _DWORD *v15; // r10
  size_t v16; // r8
  void *v17; // r10
  void *v18; // rcx
  void *v19; // r9
  PVOID v20; // rcx
  int v21; // eax
  PVOID Bcb; // [rsp+58h] [rbp-F0h] BYREF
  PVOID BcbVoid; // [rsp+60h] [rbp-E8h] BYREF
  unsigned int v25; // [rsp+68h] [rbp-E0h]
  __int64 v26; // [rsp+70h] [rbp-D8h]
  void *v27; // [rsp+78h] [rbp-D0h]
  _BYTE *v28; // [rsp+80h] [rbp-C8h]
  _BYTE *v29; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+90h] [rbp-B8h] BYREF
  unsigned __int64 v31; // [rsp+98h] [rbp-B0h]
  unsigned __int64 v32; // [rsp+A0h] [rbp-A8h]
  _QWORD v33[19]; // [rsp+B0h] [rbp-98h] BYREF
  int v34; // [rsp+168h] [rbp+20h] BYREF

  BcbVoid = 0LL;
  Bcb = 0LL;
  v4 = *(_QWORD *)(a2 + 88);
  v26 = v4;
  v5 = 0;
  v6 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 && (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 223889);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 223889LL);
  }
  v7 = (_DWORD *)(a2 + 8);
  NtfsPinMftRecord(a1, v4, (int *)(a2 + 8), 1, &BcbVoid, (__int64 *)&v29, 0LL);
  if ( (v29[22] & 1) != 0 )
  {
    memset(v33, 0, 0x58uLL);
    v6 = 1;
    if ( !NtfsLookupInFileRecord(a1, a2, v7, 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v33) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 223932, v8, (__int64)v7, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19400036ABCLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 223932);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, a2, 223932LL);
    }
    if ( v33[6] )
    {
      v9 = *(_QWORD *)(a1 + 440);
      v27 = *(void **)(v9 + 96);
      v25 = *(_DWORD *)(v9 + 104);
      v34 = 0;
      v31 = *(__int64 *)(*(_QWORD *)(v4 + 48) + 32LL) >> *(_BYTE *)(v4 + 476);
      memset(v27, 0, 8LL * v25);
      v11 = v33[7];
      v32 = v33[7];
      v12 = v33[8];
      v28 = (_BYTE *)v33[8];
      while ( v11 < v12 )
      {
        if ( v11 + 28 > v12 || !*(_WORD *)(v11 + 4) || (*(_QWORD *)(v11 + 16) & 0xFFFFFFFFFFFFuLL) >= v31 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 223971, v10, a2 + 8, a2);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19500036AE3LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 223971);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 223971LL);
        }
        if ( !(unsigned __int8)NtfsCleanFileRecordAlready(-1, v25, (_DWORD)v27, (unsigned int)&v34, v11 + 16) )
        {
          NtfsPinMftRecord(a1, v4, (int *)(v11 + 16), 0, &Bcb, &v30, 0LL);
          NtfsCleanChildFileRecord(a1, a2, v30, Bcb);
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        v11 += *(unsigned __int16 *)(v11 + 4);
        v32 = v11;
        v12 = (unsigned __int64)v28;
      }
    }
    else
    {
      NtfsCleanChildFileRecord(a1, a2, (__int64)v29, BcbVoid);
    }
  }
  else
  {
    if ( *(_DWORD *)v29 == FileSignature )
    {
      v13 = &v29[*(unsigned int *)(v4 + 344)];
      v28 = v13;
      v14 = &v29[*((unsigned __int16 *)v29 + 10)];
      v15 = v14 + 2;
      v27 = v14 + 2;
      if ( v14 >= (_DWORD *)v13 || v15 > (_DWORD *)v13 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 224016, (_DWORD)v29, (__int64)v7, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19600036B10LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 224016);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, a2, 224016LL);
      }
      if ( *v14 != -1 || v14[1] != 289896834 )
      {
        NtfsInitializeMftRecord(a1, v4, (__int64)v7, (__int64)v29, BcbVoid, 0);
        goto LABEL_39;
      }
      if ( NtfsIsZeroMemory((_BYTE *)v14 + 8, (unsigned int)((_DWORD)v13 - (_DWORD)v15)) )
        goto LABEL_39;
      v18 = v17;
    }
    else
    {
      if ( NtfsIsZeroMemory(v29, *(unsigned int *)(v4 + 344)) )
        goto LABEL_39;
      v18 = v19;
    }
    memset(v18, 0, v16);
    v5 = 1;
  }
LABEL_39:
  if ( v5 )
    CcSetDirtyPinnedData(BcbVoid, 0LL);
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  v20 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v6 )
    NtfsCleanupAttributeContext((__int64)v20, v33);
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    v21 = *(_DWORD *)(a2 + 16);
    if ( (v21 & 0x10) != 0 )
    {
      *(_DWORD *)(a2 + 16) = v21 & 0xFFFFFFEF;
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 616));
      *(_DWORD *)(a2 + 4) &= ~0x2000000u;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 616));
    }
  }
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) || a2 == *(_QWORD *)(*(_QWORD *)(v4 + 72) + 168LL) )
    NtfsReleaseFcb(a1, a2);
  return 0LL;
}
