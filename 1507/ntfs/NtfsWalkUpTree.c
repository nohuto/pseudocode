/*
 * XREFs of NtfsWalkUpTree @ 0x1C00C2320
 * Callers:
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A3BD8 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsFindBySidWorker @ 0x1C017B5B0 (NtfsFindBySidWorker.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0199280 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01B2FF8 (TxfPrepareFileForTxfLogging.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateLcb @ 0x1C00A48A0 (NtfsCreateLcb.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0168EF8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0169E78 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C018E2C0 (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsWalkUpTree(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, __int64, __int64, _QWORD, __int64),
        __int64 a4)
{
  __int64 (__fastcall *v5)(__int64, __int64, __int64, _QWORD, __int64); // r10
  __int64 v6; // rsi
  __int64 v8; // rbx
  __int64 Scb; // r12
  _QWORD *v10; // rdi
  __int64 v11; // r8
  __int64 v12; // rax
  char v13; // al
  int v14; // r9d
  __int64 v15; // rdx
  char v16; // r8
  char v17; // si
  int v18; // eax
  __int64 v19; // rcx
  int v20; // r9d
  unsigned int v21; // edi
  __int64 v22; // r12
  _QWORD *v23; // rcx
  _QWORD *v24; // rdx
  _DWORD *Fcb; // r13
  __int64 v26; // rcx
  __int64 v27; // r9
  unsigned __int8 v28; // al
  _QWORD *NextChildScb; // rax
  int v30; // edx
  int v31; // r9d
  PVOID v32; // rsi
  __int64 v33; // rdi
  int v35; // [rsp+28h] [rbp-170h]
  size_t Size; // [rsp+38h] [rbp-160h]
  char v37; // [rsp+53h] [rbp-145h]
  char v38; // [rsp+54h] [rbp-144h]
  char v39; // [rsp+57h] [rbp-141h] BYREF
  char v40; // [rsp+58h] [rbp-140h] BYREF
  __int16 v41; // [rsp+5Ch] [rbp-13Ch] BYREF
  __int64 *v42; // [rsp+60h] [rbp-138h]
  _DWORD *v43; // [rsp+68h] [rbp-130h]
  _QWORD *v44; // [rsp+70h] [rbp-128h]
  _DWORD *v45; // [rsp+78h] [rbp-120h]
  __int64 v46; // [rsp+80h] [rbp-118h] BYREF
  _QWORD *v47; // [rsp+88h] [rbp-110h]
  __int64 v48; // [rsp+90h] [rbp-108h] BYREF
  __int64 v49; // [rsp+98h] [rbp-100h]
  PVOID P; // [rsp+A0h] [rbp-F8h] BYREF
  int v51; // [rsp+A8h] [rbp-F0h]
  const void *v52[2]; // [rsp+B0h] [rbp-E8h] BYREF
  int v53; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v54; // [rsp+C8h] [rbp-D0h]
  __int64 v55; // [rsp+D0h] [rbp-C8h]
  __int64 v56[23]; // [rsp+E0h] [rbp-B8h] BYREF

  v5 = a3;
  v6 = a2;
  v8 = a2;
  v45 = (_DWORD *)a2;
  v43 = 0LL;
  Scb = 0LL;
  v44 = 0LL;
  v37 = 0;
  v38 = 0;
  v10 = 0LL;
  v42 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 8) != 0 && (*(_DWORD *)(a2 + 160) & 0x10000000) != 0 )
  {
    do
    {
      NextChildScb = NtfsGetNextChildScb(v6, Scb, 0);
      Scb = (__int64)NextChildScb;
      v44 = NextChildScb;
    }
    while ( NextChildScb && *((_DWORD *)NextChildScb + 60) != 160 );
  }
  while ( 1 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(v8 + 88) + 32LL);
    if ( v8 == *(_QWORD *)(v11 + 168) )
      break;
    v12 = *(_QWORD *)(a4 + 40);
    if ( v12 )
    {
      v53 = 6;
      v54 = 0LL;
      v55 = v12;
    }
    else
    {
      v53 = 0;
    }
    memset(v56, 0, 0x58uLL);
    v56[10] = (__int64)&v53;
    v38 = 1;
    v13 = NtfsLookupInFileRecord(a1, v8, 0LL, 0LL, 0, 0LL, 0, (__int64)v56);
    while ( v13 )
    {
      v15 = v56[0] + *(unsigned __int16 *)(v56[0] + 20);
      v56[14] = v15;
      v16 = *(_BYTE *)(v15 + 65);
      if ( (v16 & 3) != 2 )
      {
        v10 = (_QWORD *)v15;
        v42 = (__int64 *)v15;
        v47 = (_QWORD *)v15;
        if ( *(_DWORD *)a4 != 1 )
          goto LABEL_14;
        v10 = *(_QWORD **)(a4 + 40);
        if ( !v10 )
          goto LABEL_11;
        if ( *(_DWORD *)v10 == *(_DWORD *)v15 )
        {
          v14 = *((unsigned __int8 *)v10 + 65);
          if ( (v14 & 3) != 0 && (v16 & 3) != 0
            || (LOBYTE(v14) = v16 | v14, (v14 & 3) == 0)
            && (v28 = *((_BYTE *)v10 + 64), v28 == *(_BYTE *)(v15 + 64))
            && !memcmp((char *)v10 + 66, (const void *)(v15 + 66), 2LL * v28) )
          {
            *(_QWORD *)(a4 + 40) = 0LL;
LABEL_11:
            v10 = v42;
            break;
          }
        }
        v26 = *(_QWORD *)(v6 + 280);
        if ( v26 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v26 + 132), 4, 4) == 2
            && *(_DWORD *)v10 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 280) + 80LL) + 168LL) + 8LL) )
          {
            v42 = v10;
            v47 = v10;
            *(_QWORD *)(a4 + 40) = 0LL;
            v8 = (__int64)v45;
            Scb = (__int64)v44;
            break;
          }
          v8 = (__int64)v45;
          Scb = (__int64)v44;
          v10 = v47;
          v42 = v47;
        }
        else
        {
          v10 = v42;
        }
      }
      if ( v56[5] )
      {
        LODWORD(Size) = 0;
        v13 = NtfsLookupExternalAttribute(a1, v8, 48, 0LL, 0, 0LL, Size, (__int64)v56);
      }
      else
      {
        v13 = NtfsLookupInFileRecord(a1, v8, 0LL, 0LL, 0, 0LL, 0, (__int64)v56);
      }
    }
    if ( *(_DWORD *)a4 == 1 && *(_QWORD *)(a4 + 40) )
    {
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)&v53,
                               (unsigned int)&v46,
                               (unsigned int)&v40,
                               (__int64)&P,
                               (__int64)&v41,
                               (__int64)&v39) )
      {
        v56[12] = 0x15000221ACELL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 2235086, 0, v35);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15000221ACELL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741774, 2235086);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 2235086LL);
      }
      v32 = P;
      v33 = v46;
      NtfsAttachCorruption_IndexEntry(a1, v30, 2235086, v31, v46, v41, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15000221ACELL);
      if ( v39 )
        ExFreePoolWithTag(v32, 0);
      if ( v40 )
      {
        v48 = *(_QWORD *)(*(_QWORD *)(v33 + 168) + 8LL);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
        --*(_DWORD *)(*(_QWORD *)(v33 + 168) + 28LL);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2235086);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v48, 0, 2235086LL);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2235086);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v46 + 168) + 8, *(_QWORD *)(v46 + 168), 2235086LL);
    }
LABEL_14:
    if ( !v10 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2235100, v14, v8 + 8, v8);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9600221ADCLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2235100);
      NtfsRaiseStatusInternal(a1, -1073741566, v8 + 8, (int)v45, 2235100LL);
    }
    v17 = 0;
    v18 = a3(a1, v8, Scb, v10, a4);
    v21 = v18;
    v51 = v18;
    if ( v18 == 31 )
    {
      v22 = a2;
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 88) + 2176LL)) )
      {
        *(_DWORD *)(a1 + 8) |= 0x100u;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2235147);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2235147LL);
      }
      v17 = 1;
      v49 = *(_QWORD *)(a4 + 64);
    }
    else
    {
      if ( v18 < 0 )
        goto LABEL_93;
      v22 = a2;
    }
    v10 = v42;
    if ( ((*v42 ^ *(_QWORD *)(v8 + 8)) & 0xFFFFFFFFFFFFLL) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2235177, v20, v22 + 8, v22);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9800221B29LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2235177);
      NtfsRaiseStatusInternal(a1, -1073741566, v22 + 8, v22, 2235177LL);
    }
    if ( v17
      || (v23 = (_QWORD *)(v8 + 40), (_QWORD *)*v23 == v23)
      || (*(_DWORD *)(v8 + 160) & 0x10000000) == 0
      || (v24 = (_QWORD *)*v23, (*(_DWORD *)(*v23 - 44LL) & 2) != 0) )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v22 + 88) + 616LL));
      if ( v17 )
        v27 = v49;
      else
        v27 = *v42;
      Fcb = NtfsCreateFcb(a1, *(_QWORD *)(v22 + 88), 0LL, v27, 2, 0LL);
      v43 = Fcb;
      ++Fcb[7];
      if ( !NtfsAcquireExclusiveFcb(a1, (__int64)Fcb, 0LL, 3) )
      {
        if ( (*(_DWORD *)(a1 + 396) & 0x8000) != 0
          && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v22 + 88) + 2176LL)) )
        {
          *(_DWORD *)(a1 + 8) |= 0x100u;
          --Fcb[7];
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2235289);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2235289LL);
        }
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v22 + 88) + 616LL));
        NtfsAcquireExclusiveFcb(a1, (__int64)Fcb, 0LL, 1);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v22 + 88) + 616LL));
      }
      --Fcb[7];
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v22 + 88) + 616LL));
      if ( (Fcb[1] & 8) == 0 )
        NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
      Scb = NtfsCreateScb(a1, (_DWORD)Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
      v44 = (_QWORD *)Scb;
      if ( !v17 )
      {
        v52[1] = (char *)v10 + 66;
        LOWORD(v52[0]) = 2 * *((unsigned __int8 *)v10 + 64);
        WORD1(v52[0]) = v52[0];
        NtfsCreateLcb(a1, Scb, v8, v52, *((_BYTE *)v10 + 65), 0LL);
      }
    }
    else
    {
      v56[13] = (__int64)(v24 - 6);
      Scb = *(v24 - 3);
      v44 = (_QWORD *)Scb;
      Fcb = *(_DWORD **)(Scb + 168);
      v43 = Fcb;
      NtfsAcquireExclusiveFcb(a1, (__int64)Fcb, 0LL, 1);
    }
    if ( v56[2] )
    {
      CcUnpinData((PVOID)v56[2]);
      v56[2] = 0LL;
    }
    if ( v56[5] )
    {
      CcUnpinData((PVOID)v56[5]);
      v56[5] = 0LL;
    }
    if ( v56[9] )
    {
      CcUnpinData((PVOID)v56[9]);
      v56[9] = 0LL;
    }
    v38 = 0;
    if ( v37 )
      NtfsReleaseFcb(a1, v8);
    v8 = (__int64)Fcb;
    v45 = Fcb;
    v37 = 1;
    v6 = a2;
    v5 = a3;
  }
  v21 = v5(a1, v8, v11, 0LL, a4);
LABEL_93:
  if ( v37 )
    NtfsReleaseFcb(a1, v8);
  if ( v38 )
    NtfsCleanupAttributeContext(v19, v56);
  return v21;
}
