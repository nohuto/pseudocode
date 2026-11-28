/*
 * XREFs of NtfsProcessRepairVerbIndexEntry @ 0x1C019CF20
 * Callers:
 *     NtfsRepairItem @ 0x1C01A09DC (NtfsRepairItem.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000485C (NtfsSetIrpContextVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostRepairRequest @ 0x1C003CE48 (NtfsPostRepairRequest.c)
 *     NtfsTryOpenFcb @ 0x1C008D988 (NtfsTryOpenFcb.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsFindIndexEntry @ 0x1C00C5E80 (NtfsFindIndexEntry.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C019FD70 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddMsg @ 0x1C01A16D4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01A2A78 (NtfsRepairRedirect.c)
 */

void __fastcall NtfsProcessRepairVerbIndexEntry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  _DWORD *v8; // rsi
  struct _FAST_MUTEX *v9; // r12
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // r12
  PSLIST_ENTRY Scb; // rax
  __int64 v14; // rdi
  struct _FAST_MUTEX *v15; // rbx
  unsigned __int8 *v16; // rsi
  __int64 v17; // rdi
  int v18; // eax
  char v19; // di
  __int64 v20; // rsi
  char v21; // al
  __int64 v22; // rcx
  __int64 v23; // rdi
  unsigned __int8 v24; // al
  struct _FAST_MUTEX *v25; // rbx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r9
  __int64 v29; // rdi
  size_t Size; // [rsp+38h] [rbp-150h]
  char v31; // [rsp+50h] [rbp-138h]
  char v32; // [rsp+51h] [rbp-137h] BYREF
  char v33; // [rsp+52h] [rbp-136h]
  char v34[5]; // [rsp+53h] [rbp-135h] BYREF
  __int64 v35; // [rsp+58h] [rbp-130h]
  PSLIST_ENTRY v36; // [rsp+60h] [rbp-128h]
  struct _FAST_MUTEX *v37; // [rsp+68h] [rbp-120h]
  __int64 v38; // [rsp+70h] [rbp-118h] BYREF
  int v39[2]; // [rsp+78h] [rbp-110h] BYREF
  PVOID P; // [rsp+80h] [rbp-108h]
  PVOID Bcb; // [rsp+88h] [rbp-100h] BYREF
  __int64 v42; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v43; // [rsp+98h] [rbp-F0h] BYREF
  int v44[2]; // [rsp+A0h] [rbp-E8h]
  __int64 v45[2]; // [rsp+A8h] [rbp-E0h] BYREF
  __int16 v46; // [rsp+B8h] [rbp-D0h] BYREF
  __int16 v47; // [rsp+BAh] [rbp-CEh]
  __int64 v48; // [rsp+C0h] [rbp-C8h]
  __int64 v49; // [rsp+C8h] [rbp-C0h]
  __int16 v50; // [rsp+D0h] [rbp-B8h] BYREF
  __int16 v51; // [rsp+D2h] [rbp-B6h]
  __int64 v52; // [rsp+D8h] [rbp-B0h]
  __int64 v53; // [rsp+E0h] [rbp-A8h]
  __int64 v54[19]; // [rsp+F0h] [rbp-98h] BYREF
  char v55; // [rsp+198h] [rbp+10h] BYREF
  char v56; // [rsp+1A8h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v49 = v6;
  v7 = *(_QWORD *)(v6 + 32);
  v53 = v7;
  v35 = 0LL;
  v45[0] = 0LL;
  Bcb = 0LL;
  P = 0LL;
  v42 = 0LL;
  v36 = 0LL;
  v31 = 0;
  *(_QWORD *)v39 = 0LL;
  v33 = 0;
  v8 = 0LL;
  v38 = 0LL;
  v9 = *(struct _FAST_MUTEX **)(a1 + 64);
  v37 = v9;
  v45[1] = (__int64)v9;
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( 2LL * *(unsigned __int8 *)(v6 + 45) != 8 || *(_QWORD *)(v6 + 46) != *(_QWORD *)L"$I30" )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  v10 = v6 + 2 * (unsigned int)*(unsigned __int8 *)(v6 + 45) + 16 + 32LL;
  *(_QWORD *)v44 = v10;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    v51 = 2 * *(unsigned __int8 *)(v6 + 45);
    v50 = v51;
    v52 = v6 + 46;
    v47 = 2 * *(unsigned __int8 *)(v10 + 64);
    v46 = v47;
    v48 = v10 + 66;
    NtfsRepairLogAddMsg(
      a3,
      25017LL,
      L"%I64x%wZ%wZ%x%x",
      v7,
      &v50,
      &v46,
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( v7 == v35 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3034188);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3034188LL);
  }
  v11 = NtfsTryOpenFcb(a1, (__int64)v9, 12, &v42, v7);
  LODWORD(v35) = v11;
  if ( v11 == -1073741275 || v11 == -1073741807 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x4040uLL;
    v12 = v42;
  }
  else
  {
    if ( v11 < 0 )
    {
      *(_QWORD *)(a2 + 112) |= 0x40uLL;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v35, 3034233);
      NtfsRaiseStatusInternal(a1, v35, 0, 0, 3034233LL);
    }
    v12 = v42;
    Scb = NtfsCreateScb(a1, v42, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v14 = (__int64)Scb;
    v36 = Scb;
    if ( !Scb )
    {
      *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x800040uLL;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3034255);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3034255LL);
    }
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb);
    v31 = 1;
    if ( !(unsigned __int8)NtfsFindIndexEntry((_DWORD *)a1, v14, *(__int64 *)v44, 0, 0LL, &Bcb, v45, 0LL) )
    {
      *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x4040uLL;
      v15 = v37;
      goto LABEL_59;
    }
    v16 = (unsigned __int8 *)(v45[0] + 16);
    LODWORD(v35) = v7 != *(_QWORD *)(v45[0] + 16);
    v17 = *(_QWORD *)v45[0];
    v43 = *(_QWORD *)v45[0];
    P = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *(unsigned __int8 *)(v45[0] + 80) + 66, 0x4846744Eu);
    memmove(P, v16, 2LL * v16[64] + 66);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcb(a1, *((_QWORD *)&v36[10].Next + 1));
    v31 = 0;
    if ( v12 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v12 + 88) + 616LL));
      --*(_DWORD *)(v12 + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v12 + 88) + 616LL));
      NtfsTeardownStructures(a1, v12, 0LL, 0, &v32);
      if ( !v32 )
        NtfsReleaseFcb(a1, v12);
      v12 = 0LL;
      v42 = 0LL;
    }
    if ( (_BYTE)v35 )
      goto LABEL_50;
    v18 = NtfsTryOpenFcb(a1, (__int64)v37, 15, v39, v17);
    LODWORD(v35) = v18;
    if ( v18 == -1073741807 || v18 == -1073741275 )
      goto LABEL_50;
    if ( v18 < 0 )
    {
      *(_QWORD *)(a2 + 112) |= 0x40uLL;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v35, 3034401);
      NtfsRaiseStatusInternal(a1, v35, 0, 0, 3034401LL);
    }
    v19 = 0;
    v34[0] = 0;
    memset(v54, 0, 0x58uLL);
    v33 = 1;
    v20 = *(_QWORD *)v39;
    v21 = NtfsLookupInFileRecord(
            a1,
            *(__int64 *)v39,
            (_DWORD *)(*(_QWORD *)v39 + 8LL),
            48,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v54);
    while ( v21 )
    {
      v23 = v54[0] + *(unsigned __int16 *)(v54[0] + 20);
      if ( *(_QWORD *)v23 == v7 && *(_DWORD *)v23 == *(_DWORD *)P )
      {
        v24 = *(_BYTE *)(v23 + 64);
        if ( v24 == *((_BYTE *)P + 64)
          && !memcmp((const void *)(v23 + 66), (char *)P + 66, 2LL * v24)
          && *(_BYTE *)(v23 + 65) == *((_BYTE *)P + 65) )
        {
          v19 = 1;
          break;
        }
      }
      v19 = 0;
      if ( v54[5] )
      {
        LODWORD(Size) = 0;
        v21 = NtfsLookupExternalAttribute(a1, v20, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v54);
      }
      else
      {
        v21 = NtfsLookupInFileRecord(a1, v20, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v54);
      }
    }
    NtfsCleanupAttributeContext(v22, v54);
    v33 = 0;
    v25 = v37;
    KeAcquireGuardedMutex(v37 + 11);
    --*(_DWORD *)(v20 + 28);
    KeReleaseGuardedMutex(v25 + 11);
    NtfsTeardownStructures(a1, v20, 0LL, 0, v34);
    if ( !v34[0] )
      NtfsReleaseFcb(a1, v20);
    *(_QWORD *)v39 = 0LL;
    if ( !v19 )
    {
LABEL_50:
      NtfsRepairDeleteIndexEntryByName(a1, (__int64)&v43, a3);
      if ( (*(_BYTE *)(v49 + 2) & 2) != 0 && !WORD2(v43) )
      {
        v26 = NtfsInitializeIrpContext(0LL, 0, 0, (void **)&v38);
        v15 = v37;
        v8 = (_DWORD *)v38;
        if ( v26 >= 0 )
        {
          NtfsSetIrpContextVcb(v38, (__int64)v37);
          v8[4] = -1073741566;
          NtfsAttachCorruption_BadFRS(v27, 0x1002u, 3034551, v28, &v43, 0LL);
          NtfsAttachRepairInfoPriv((__int64)v8, 65792, 0LL, (_LIST_ENTRY *)0x162002E4DB7LL);
          if ( *((_QWORD *)v8 + 43) )
            NtfsPostRepairRequest((__int64)v8, 0LL);
        }
        goto LABEL_58;
      }
      v8 = (_DWORD *)v38;
    }
    else
    {
      *(_QWORD *)(a3 + 96) |= 0x100000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x20004040uLL;
      v8 = (_DWORD *)v38;
    }
  }
  v15 = v37;
LABEL_58:
  v14 = (__int64)v36;
LABEL_59:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v31 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v14 + 168));
  if ( v12 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v12 + 88) + 616LL));
    --*(_DWORD *)(v12 + 28);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v12 + 88) + 616LL));
    NtfsTeardownStructures(a1, v12, 0LL, 0, &v56);
    if ( !v56 )
      NtfsReleaseFcb(a1, v12);
  }
  v29 = *(_QWORD *)v39;
  if ( *(_QWORD *)v39 )
  {
    v55 = 0;
    KeAcquireGuardedMutex(v15 + 11);
    --*(_DWORD *)(v29 + 28);
    KeReleaseGuardedMutex(v15 + 11);
    NtfsTeardownStructures(a1, v29, 0LL, 0, &v55);
    if ( !v55 )
      NtfsReleaseFcb(a1, v29);
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v8 )
    NtfsCleanupIrpContext((__int64)v8, 0LL);
}
