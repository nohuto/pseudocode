/*
 * XREFs of NtfsDeleteIndexEntry @ 0x140152450
 * Callers:
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1400EEF7C (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1400EF214 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRemoveLinkViaFlags @ 0x140153E2C (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1401852A0 (NtfsRemoveLink.c)
 *     NtfsUpdateFileNameFlags @ 0x140187928 (NtfsUpdateFileNameFlags.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     DeleteFromIndex @ 0x1401529A0 (DeleteFromIndex.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupIndexContext @ 0x14018AAA0 (NtfsCleanupIndexContext.c)
 *     NtfsAttachCorruption_Connect @ 0x14028DACC (NtfsAttachCorruption_Connect.c)
 */

void __fastcall NtfsDeleteIndexEntry(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _BYTE *a6)
{
  char v10; // r14
  char v11; // al
  int v12; // r9d
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  unsigned int v16; // edi
  unsigned __int16 v17; // dx
  char *i; // r8
  unsigned __int64 v19; // rbx
  void *v20; // rcx
  struct _ERESOURCE *v21; // rcx
  int v22; // [rsp+20h] [rbp-218h]
  __int64 v23; // [rsp+28h] [rbp-210h]
  int v24; // [rsp+50h] [rbp-1E8h]
  __int64 v25[12]; // [rsp+80h] [rbp-1B8h] BYREF
  PVOID P; // [rsp+E0h] [rbp-158h]
  _QWORD v27[28]; // [rsp+E8h] [rbp-150h] BYREF
  __int16 v28; // [rsp+1C8h] [rbp-70h]
  __int128 v29; // [rsp+1CAh] [rbp-6Eh]
  __int128 v30; // [rsp+1DAh] [rbp-5Eh]
  int v31; // [rsp+1EAh] [rbp-4Eh]
  __int16 v32; // [rsp+1EEh] [rbp-4Ah]

  v10 = 0;
  if ( a6 )
    *a6 = 0;
  memset(v27, 0, sizeof(v27));
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0;
  v32 = 0;
  memset(v25, 0, sizeof(v25));
  P = &v27[1];
  v28 = 3;
  FindFirstIndexEntry(a1, a2, a3, (__int64)v25);
  while ( 1 )
  {
    v11 = a5 != 0;
    if ( v10 )
      v11 |= 4u;
    if ( (int)FindNextIndexEntry2((_QWORD *)a1, a2, a3, (__int64)v25, v11, 0LL) < 0 )
      break;
    v13 = *(_QWORD *)(v27[25] + 24LL);
    if ( *(_DWORD *)v13 == *(_DWORD *)a4 && (!a5 || *(_WORD *)(v13 + 6) == *(_WORD *)(a4 + 6)) )
    {
      v14 = *(_QWORD *)(a2 + 528);
      if ( v14 )
        ++*(_DWORD *)(v14 + 224);
      DeleteFromIndex(a1, a2, (__int64)v25);
      if ( a6 )
        *a6 = 1;
      v10 = 0;
    }
    else
    {
      if ( !a5 )
      {
        if ( !a6 )
        {
          NtfsAttachCorruption_Connect(
            a1,
            *(_DWORD *)(a2 + 184) + 8,
            1312568,
            v12,
            *(_QWORD *)(a2 + 184) + 8LL,
            v23,
            *(_DWORD *)(a2 + 256),
            *(_WORD *)(a2 + 264) >> 1,
            *(void **)(a2 + 272),
            *(_QWORD *)(a2 + 184) + 8LL,
            v24,
            a4);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11300140738LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x140738u);
          NtfsRaiseStatusInternal(
            a1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            1312568LL);
        }
        goto LABEL_31;
      }
      v10 = 1;
    }
    if ( !a5 )
    {
      v15 = *(_QWORD *)(a2 + 184);
      if ( (*(_DWORD *)(v15 + 4) & 0x200000) != 0 && !*(_QWORD *)(a1 + 400) && (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
        TxfUpdateTxfDataAttributeMembers(a1, v15, v22, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_31;
    }
  }
  if ( !a6 )
  {
    NtfsAttachCorruption_Connect(
      a1,
      *(_DWORD *)(a2 + 184) + 8,
      1312531,
      v12,
      *(_QWORD *)(a2 + 184) + 8LL,
      v23,
      *(_DWORD *)(a2 + 256),
      *(_WORD *)(a2 + 264) >> 1,
      *(void **)(a2 + 272),
      *(_QWORD *)(a2 + 184) + 8LL,
      v24,
      a4);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11100140713LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x140713u);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      1312531LL);
  }
LABEL_31:
  if ( (v29 & 1) != 0 )
  {
    ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
    LOWORD(v29) = v29 & 0xFFFE;
  }
  if ( *(_QWORD *)((char *)&v30 + 6) )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)((char *)&v30 + 6) + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
    if ( **(_WORD **)((char *)&v30 + 6) == 1794 )
      v21 = (struct _ERESOURCE *)(*(_QWORD *)(*(_QWORD *)((char *)&v30 + 6) + 104LL) + 64LL);
    else
      v21 = *(struct _ERESOURCE **)(*(_QWORD *)((char *)&v30 + 6) + 8LL);
    ExReleaseResourceLite(v21);
    *(_QWORD *)((char *)&v30 + 6) = 0LL;
  }
  v16 = 0;
  v17 = v28;
  for ( i = (char *)P; v16 < v17; ++v16 )
  {
    v19 = (unsigned __int64)v16 << 6;
    v20 = *(void **)&i[v19];
    if ( v20 )
    {
      CcUnpinData(v20);
      *(_QWORD *)((char *)P + v19) = 0LL;
      v17 = v28;
      i = (char *)P;
    }
  }
  if ( i != (char *)&v27[1] )
    ExFreePoolWithTag(i, 0);
  if ( v25[2] )
  {
    CcUnpinData((PVOID)v25[2]);
    v25[2] = 0LL;
  }
  if ( v25[5] )
  {
    CcUnpinData((PVOID)v25[5]);
    v25[5] = 0LL;
  }
  if ( v25[9] )
    CcUnpinData((PVOID)v25[9]);
}
