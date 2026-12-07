/*
 * XREFs of NtfsProcessRepairVerbIndexEntry
 * Callers:
 *     NtfsRepairItem
 * Callees:
 *     memcmp
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupIrpContext
 *     NtfsCreateScb
 *     NtfsFindIndexEntry
 *     NtfsInitializeIrpContextInternal
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsPostRepairRequest
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRepairDeleteIndexEntryByName
 *     NtfsRepairLogAddMsg
 *     NtfsRepairRedirect
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTryOpenFcb
 */

void __fastcall NtfsProcessRepairVerbIndexEntry(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  _BYTE *PoolWithTag; // r12
  char v9; // si
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // ecx
  __int64 v13; // rbx
  _DWORD *v14; // rdi
  __int16 *Scb; // rax
  unsigned __int8 *v16; // rsi
  signed int v17; // eax
  int v18; // edx
  char v19; // al
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r9
  size_t v25; // [rsp+80h] [rbp-140h]
  char v26; // [rsp+98h] [rbp-128h] BYREF
  _BYTE v27[3]; // [rsp+99h] [rbp-127h] BYREF
  int v28[2]; // [rsp+A0h] [rbp-120h] BYREF
  int v29[2]; // [rsp+A8h] [rbp-118h] BYREF
  BOOL v30; // [rsp+B0h] [rbp-110h]
  __int64 v31; // [rsp+B8h] [rbp-108h]
  void *v32; // [rsp+C0h] [rbp-100h] BYREF
  __int64 v33; // [rsp+C8h] [rbp-F8h] BYREF
  int v34[2]; // [rsp+D0h] [rbp-F0h]
  PVOID Bcb; // [rsp+D8h] [rbp-E8h] BYREF
  __int64 v36; // [rsp+E0h] [rbp-E0h] BYREF
  int v37[2]; // [rsp+E8h] [rbp-D8h]
  _BYTE *v38; // [rsp+F0h] [rbp-D0h]
  __int128 v39; // [rsp+F8h] [rbp-C8h] BYREF
  __int128 v40; // [rsp+108h] [rbp-B8h] BYREF
  __int64 v41[2]; // [rsp+118h] [rbp-A8h] BYREF
  _QWORD v42[19]; // [rsp+128h] [rbp-98h] BYREF
  __int64 v43; // [rsp+1D0h] [rbp+10h] BYREF
  __int64 v44; // [rsp+1E0h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v7 = *(_QWORD *)(v6 + 32);
  v41[0] = v7;
  v40 = 0LL;
  v39 = 0LL;
  v36 = 0LL;
  Bcb = 0LL;
  v33 = 0LL;
  PoolWithTag = 0LL;
  v38 = 0LL;
  *(_QWORD *)v28 = 0LL;
  *(_QWORD *)v34 = 0LL;
  v9 = 0;
  *(_WORD *)v27 = 0;
  *(_QWORD *)v29 = 0LL;
  memset(v42, 0, 0x58uLL);
  v32 = 0LL;
  v31 = a1[13];
  v41[1] = v31;
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( 2LL * *(unsigned __int8 *)(v6 + 45) != 8 || memcmp((const void *)(v6 + 46), L"$I30", 8uLL) )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect((__int64)a1, a2, (__int64 *)a3, 0);
  }
  v10 = *(unsigned __int8 *)(v6 + 45);
  v11 = v6 + 48 + 2 * v10;
  *(_QWORD *)v37 = v11;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    WORD1(v40) = 2 * v10;
    LOWORD(v40) = 2 * v10;
    *((_QWORD *)&v40 + 1) = v6 + 46;
    WORD1(v39) = 2 * *(unsigned __int8 *)(v11 + 64);
    LOWORD(v39) = WORD1(v39);
    *((_QWORD *)&v39 + 1) = v11 + 66;
    NtfsRepairLogAddMsg(
      a3,
      0x61B9u,
      L"%I64x%wZ%wZ%x%x",
      v7,
      &v40,
      &v39,
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( !v7 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x2E4E2Eu);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 3034670LL);
  }
  v12 = NtfsTryOpenFcb((__int64)a1, v31, 12, (__int64 *)v28, v7);
  v30 = v12;
  if ( v12 == -1073741275 || v12 == -1073741807 )
  {
    goto LABEL_7;
  }
  if ( v12 < 0 )
  {
    *(_QWORD *)(a2 + 112) |= 0x40uLL;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v12 < 0xFFFFFFED
      && v12 != -1073741802
      && (unsigned int)(v12 + 2147483643) > 1
      && v12 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v12, 0x2E4E5Bu);
      v12 = v30;
    }
    NtfsRaiseStatusInternal((__int64)a1, v12, 0, 0, 3034715LL);
  }
  Scb = NtfsCreateScb((__int64)a1, *(__int64 *)v28, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
  *(_QWORD *)v34 = Scb;
  if ( !Scb )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x2E4E71u);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 3034737LL);
  }
  NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
  v9 = 1;
  v27[0] = 1;
  if ( !(unsigned __int8)NtfsFindIndexEntry(a1, *(__int64 *)v34, *(__int64 *)v37, 0, 0LL, &Bcb, &v36, 0LL) )
  {
LABEL_7:
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x4040uLL;
    goto LABEL_8;
  }
  v16 = (unsigned __int8 *)(v36 + 16);
  v30 = v7 != *(_QWORD *)(v36 + 16);
  v33 = *(_QWORD *)v36;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * *(unsigned __int8 *)(v36 + 80) + 66, 'HFtN');
  v38 = PoolWithTag;
  memmove(PoolWithTag, v16, 2LL * v16[64] + 66);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)v34 + 184LL), 0);
  v9 = 0;
  v27[0] = 0;
  if ( *(_QWORD *)v28 )
  {
    v26 = 0;
    ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(*(_QWORD *)v28 + 96LL) + 656LL), 0);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v28 + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)v28 + 96LL) + 656LL, 0LL);
    NtfsTeardownStructures((__int64)a1, *(__int64 *)v28, 0LL, 0, &v26);
    if ( !v26 )
    {
      NtfsReleaseFcbEx((__int64)a1, *(__int64 *)v28, 0);
    }
    *(_QWORD *)v28 = 0LL;
  }
  if ( !v30 )
  {
    v17 = NtfsTryOpenFcb((__int64)a1, v31, 15, (__int64 *)v29, v33);
    v18 = v17;
    v30 = v17;
    if ( v17 != -1073741807 && v17 != -1073741275 )
    {
      if ( v17 < 0 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v17 < 0xFFFFFFED
          && v17 != -1073741802
          && (unsigned int)(v17 + 2147483643) > 1
          && v17 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, v17, 0x2E4F01u);
          v18 = v30;
        }
        NtfsRaiseStatusInternal((__int64)a1, v18, 0, 0, 3034881LL);
      }
      v26 = 0;
      *(_WORD *)&v27[1] = 1;
      v19 = NtfsLookupInFileRecord(
              (__int64)a1,
              *(__int64 *)v29,
              (_DWORD *)(*(_QWORD *)v29 + 8LL),
              48LL,
              0LL,
              0LL,
              0,
              0LL,
              0,
              (__int64)v42);
      while ( v19 )
      {
        v21 = v42[0] + *(unsigned __int16 *)(v42[0] + 20LL);
        v36 = v21;
        if ( *(_QWORD *)v21 == v7
          && (unsigned int)*(_QWORD *)v21 == *(_DWORD *)PoolWithTag
          && *(_BYTE *)(v21 + 64) == PoolWithTag[64]
          && !memcmp((const void *)(v21 + 66), PoolWithTag + 66, 2LL * *(unsigned __int8 *)(v21 + 64)) )
        {
          v20 = v36;
          if ( *(_BYTE *)(v36 + 65) == PoolWithTag[65] )
          {
            v26 = 1;
            break;
          }
        }
        if ( v42[5] )
        {
          LODWORD(v25) = 0;
          v19 = NtfsLookupExternalAttribute((__int64)a1, *(__int64 *)v29, 0x30u, 0LL, 0LL, 0, 0LL, v25, (__int64)v42);
        }
        else
        {
          v19 = NtfsLookupInFileRecord((__int64)a1, *(__int64 *)v29, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v42);
        }
      }
      NtfsCleanupAttributeContext(v20, v42);
      v27[1] = 0;
      v13 = v31;
      ExAcquirePushLockSharedEx((PULONG_PTR)(v31 + 656), 0);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v29 + 28LL));
      ExReleasePushLockEx(v13 + 656, 0LL);
      NtfsTeardownStructures((__int64)a1, *(__int64 *)v29, 0LL, 0, &v27[2]);
      if ( !v27[2] )
      {
        NtfsReleaseFcbEx((__int64)a1, *(__int64 *)v29, 0);
      }
      *(_QWORD *)v29 = 0LL;
      if ( v26 )
      {
        *(_QWORD *)(a3 + 96) |= 0x100000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x20004040uLL;
        goto LABEL_9;
      }
    }
  }
  NtfsRepairDeleteIndexEntryByName(a1, 0LL, v41, *(unsigned __int8 **)v37, &v33, a3);
  if ( (*(_BYTE *)(v6 + 2) & 2) == 0 || WORD2(v33) )
  {
LABEL_8:
    v13 = v31;
LABEL_9:
    v14 = v32;
    goto LABEL_68;
  }
  if ( v32 )
  {
    memset(v32, 0, 0x228uLL);
  }
  v22 = NtfsInitializeIrpContextInternal(0LL, 0, 0, (GUID **)&v32);
  v13 = v31;
  v14 = v32;
  if ( v22 >= 0 )
  {
    NtfsSetIrpContextVcb((__int64)v32, v31);
    v14[6] = -1073741566;
    NtfsAttachCorruption_BadOrOrphanFRS(v23, 4098, 0x162002E4F95LL, v24, &v33, 0LL, 0);
    NtfsAttachRepairInfoPriv((__int64)v14, 65792, 0LL, 0x162002E4F95LL);
    if ( *((_QWORD *)v14 + 48) )
    {
      NtfsPostRepairRequest((__int64)v14, 0LL);
    }
  }
LABEL_68:
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( v9 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)v34 + 184LL), 0);
  }
  if ( *(_QWORD *)v28 )
  {
    LOBYTE(v43) = 0;
    ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(*(_QWORD *)v28 + 96LL) + 656LL), 0);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v28 + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)v28 + 96LL) + 656LL, 0LL);
    NtfsTeardownStructures((__int64)a1, *(__int64 *)v28, 0LL, 0, &v43);
    if ( !(_BYTE)v43 )
    {
      NtfsReleaseFcbEx((__int64)a1, *(__int64 *)v28, 0);
    }
    *(_QWORD *)v28 = 0LL;
  }
  if ( *(_QWORD *)v29 )
  {
    LOBYTE(v44) = 0;
    ExAcquirePushLockSharedEx((PULONG_PTR)(v13 + 656), 0);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v29 + 28LL));
    ExReleasePushLockEx(v13 + 656, 0LL);
    NtfsTeardownStructures((__int64)a1, *(__int64 *)v29, 0LL, 0, &v44);
    if ( !(_BYTE)v44 )
    {
      NtfsReleaseFcbEx((__int64)a1, *(__int64 *)v29, 0);
    }
    *(_QWORD *)v29 = 0LL;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  if ( v14 )
  {
    NtfsCleanupIrpContext((__int64)v14, 0);
  }
}
