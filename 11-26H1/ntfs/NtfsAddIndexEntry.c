/*
 * XREFs of NtfsAddIndexEntry @ 0x1401356F0
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x140039758 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400F239C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfDoSetShortNameWork @ 0x140109C84 (TxfDoSetShortNameWork.c)
 *     NtfsAddNameToParent @ 0x140134FD0 (NtfsAddNameToParent.c)
 *     NtfsAddDosOnlyName @ 0x140136250 (NtfsAddDosOnlyName.c)
 *     DeleteFromIndex @ 0x1401529A0 (DeleteFromIndex.c)
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     NtfsUpdateFileNameFlags @ 0x140187928 (NtfsUpdateFileNameFlags.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x14021A9F0 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x140261034 (NtfsAddTunneledNtfsOnlyName.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x140135B10 (AddToIndex.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupIndexContext @ 0x14018AAA0 (NtfsCleanupIndexContext.c)
 */

void __fastcall NtfsAddIndexEntry(__int64 a1, __int64 a2, __int64 a3, __int16 a4, _QWORD *a5, __int64 *a6, __int64 a7)
{
  __int64 *v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned int i; // edi
  unsigned __int64 v15; // rbx
  void *v16; // rcx
  __int64 *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  __int64 v21; // rcx
  struct _ERESOURCE *v22; // rcx
  int v23; // [rsp+20h] [rbp-258h]
  int v24; // [rsp+28h] [rbp-250h]
  __int128 v25; // [rsp+A0h] [rbp-1D8h] BYREF
  __int128 v26; // [rsp+B0h] [rbp-1C8h]
  __int64 v27[46]; // [rsp+C0h] [rbp-1B8h] BYREF

  memset(v27, 0, sizeof(v27));
  v25 = 0LL;
  v26 = 0LL;
  if ( a6 )
  {
    v11 = a6;
  }
  else
  {
    v11 = v27;
    v27[12] = (__int64)&v27[14];
    LOWORD(v27[41]) = 3;
  }
  if ( !a6 )
  {
    FindFirstIndexEntry(a1, a2, a3, (__int64)v11);
    if ( (int)FindNextIndexEntry2(a1, a2, 0, 0LL) >= 0 )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1312362, 0, v24);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1100014066ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x14066Au);
      NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1312362LL);
    }
  }
  *(_QWORD *)&v25 = *a5;
  WORD4(v25) = ((a4 + 7) & 0xFFF8) + 16;
  WORD5(v25) = a4;
  HIDWORD(v25) = 0x8000;
  v26 = (unsigned __int64)a3;
  v12 = *(_QWORD *)(a2 + 528);
  if ( v12 )
    ++*(_DWORD *)(v12 + 224);
  v11[38] = v11[13];
  AddToIndex(a1, a2, &v25, a7, 0);
  v13 = *(_QWORD *)(a2 + 184);
  if ( (*(_DWORD *)(v13 + 4) & 0x200000) != 0 && !*(_QWORD *)(a1 + 400) && (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
    TxfUpdateTxfDataAttributeMembers(a1, v13, v23, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( !a6 )
  {
    if ( (*((_BYTE *)v11 + 330) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      *((_WORD *)v11 + 165) &= ~1u;
    }
    if ( v11[44] )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v11[44] + 28));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      v21 = v11[44];
      if ( *(_WORD *)v21 == 1794 )
        v22 = (struct _ERESOURCE *)(*(_QWORD *)(v21 + 104) + 64LL);
      else
        v22 = *(struct _ERESOURCE **)(v21 + 8);
      ExReleaseResourceLite(v22);
      v11[44] = 0LL;
    }
    for ( i = 0; i < *((unsigned __int16 *)v11 + 164); ++i )
    {
      v15 = (unsigned __int64)i << 6;
      v16 = *(void **)(v15 + v11[12]);
      if ( v16 )
      {
        CcUnpinData(v16);
        *(_QWORD *)(v15 + v11[12]) = 0LL;
      }
    }
    v17 = (__int64 *)v11[12];
    if ( v17 != v11 + 14 )
      ExFreePoolWithTag(v17, 0);
    v18 = (void *)v11[2];
    if ( v18 )
    {
      CcUnpinData(v18);
      v11[2] = 0LL;
    }
    v19 = (void *)v11[5];
    if ( v19 )
    {
      CcUnpinData(v19);
      v11[5] = 0LL;
    }
    v20 = (void *)v11[9];
    if ( v20 )
    {
      CcUnpinData(v20);
      v11[9] = 0LL;
    }
  }
}
