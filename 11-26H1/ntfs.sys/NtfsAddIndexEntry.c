/*
 * XREFs of NtfsAddIndexEntry
 * Callers:
 *     DeleteFromIndex
 *     NtfsAddDosOnlyName
 *     NtfsAddNameToParent
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsRepairRecoverOrphanFile
 *     NtfsSetShortNameInfo
 *     NtfsUpdateFileNameFlags
 *     NtfsVerifyAndFixFileNameInIndex
 *     NtfsVerifyAndFixFileNamesInIndices
 *     TxfDoSetShortNameWork
 * Callees:
 *     __security_check_cookie
 *     AddToIndex
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     memset
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupIndexContext
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall NtfsAddIndexEntry(__int64 a1, __int64 a2, __int64 a3, __int16 a4, _QWORD *a5, __int64 *a6, __int64 a7)
{
  __int64 *v11; // rsi
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  LARGE_INTEGER *v15; // rdx
  unsigned int i; // edi
  unsigned __int64 v17; // rbx
  void *v18; // rcx
  __int64 *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  __int64 v23; // rcx
  _ERESOURCE *v24; // rcx
  int v25; // [rsp+20h] [rbp-258h]
  __int128 v26; // [rsp+A0h] [rbp-1D8h] BYREF
  __int128 v27; // [rsp+B0h] [rbp-1C8h]
  __int64 v28[46]; // [rsp+C0h] [rbp-1B8h] BYREF

  memset(v28, 0, sizeof(v28));
  v26 = 0LL;
  v27 = 0LL;
  if ( a6 )
  {
    v11 = a6;
  }
  else
  {
    v11 = v28;
    v28[12] = (__int64)&v28[14];
    LOWORD(v28[41]) = 3;
  }
  if ( !a6 )
  {
    FindFirstIndexEntry(a1, a2, a3, (__int64)v11);
    if ( (int)FindNextIndexEntry2((_QWORD *)a1, a2, a3, (__int64)v11, 0, 0LL) >= 0 )
    {
      NtfsAttachCorruptionSimple(a1, 2u, 2, 0x1100014066ALL, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x1100014066ALL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x14066Au);
      }
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1312362LL);
    }
  }
  *(_QWORD *)&v26 = *a5;
  WORD4(v26) = ((a4 + 7) & 0xFFF8) + 16;
  WORD5(v26) = a4;
  HIDWORD(v26) = 0x8000;
  v27 = (unsigned __int64)a3;
  v12 = *(_QWORD *)(a2 + 528);
  if ( v12 )
  {
    ++*(_DWORD *)(v12 + 224);
  }
  v11[38] = v11[13];
  AddToIndex((_DWORD *)a1, a2, (const void **)&v26, (__int64)v11, a7, 0);
  v15 = *(LARGE_INTEGER **)(a2 + 184);
  if ( (v15->HighPart & 0x200000) != 0 && !*(_QWORD *)(a1 + 400) && (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
  {
    TxfUpdateTxfDataAttributeMembers((_DWORD *)a1, v15, v13, v14, v25, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a6 )
  {
    if ( (*((_BYTE *)v11 + 330) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      *((_WORD *)v11 + 165) &= ~1u;
    }
    if ( v11[44] )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 104) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(v11[44] + 28));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      v23 = v11[44];
      if ( *(_WORD *)v23 == 1794 )
      {
        v24 = (_ERESOURCE *)(*(_QWORD *)(v23 + 104) + 64LL);
      }
      else
      {
        v24 = *(_ERESOURCE **)(v23 + 8);
      }
      ExReleaseResourceLite(v24);
      v11[44] = 0LL;
    }
    for ( i = 0; i < *((unsigned __int16 *)v11 + 164); ++i )
    {
      v17 = (unsigned __int64)i << 6;
      v18 = *(void **)(v17 + v11[12]);
      if ( v18 )
      {
        CcUnpinData(v18);
        *(_QWORD *)(v17 + v11[12]) = 0LL;
      }
    }
    v19 = (__int64 *)v11[12];
    if ( v19 != v11 + 14 )
    {
      ExFreePoolWithTag(v19, 0);
    }
    v20 = (void *)v11[2];
    if ( v20 )
    {
      CcUnpinData(v20);
      v11[2] = 0LL;
    }
    v21 = (void *)v11[5];
    if ( v21 )
    {
      CcUnpinData(v21);
      v11[5] = 0LL;
    }
    v22 = (void *)v11[9];
    if ( v22 )
    {
      CcUnpinData(v22);
      v11[9] = 0LL;
    }
  }
}
