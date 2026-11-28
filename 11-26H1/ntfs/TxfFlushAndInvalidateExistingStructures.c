/*
 * XREFs of TxfFlushAndInvalidateExistingStructures @ 0x1401F7670
 * Callers:
 *     TxfShutdownRm @ 0x1401E4F1C (TxfShutdownRm.c)
 *     TxfInitializeTopsStream @ 0x1401F5C74 (TxfInitializeTopsStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsGetNextChildScb @ 0x14001D640 (NtfsGetNextChildScb.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x14003F1B4 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsFindIndexEntry @ 0x140150150 (NtfsFindIndexEntry.c)
 *     NtfsFlushUserStream @ 0x140169EA0 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1401786CC (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsRemovePrefix @ 0x14017FCA0 (NtfsRemovePrefix.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRemoveHashEntry @ 0x140200CC0 (NtfsRemoveHashEntry.c)
 */

__int64 __fastcall TxfFlushAndInvalidateExistingStructures(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 *v7; // rbx
  __int64 v8; // r14
  unsigned int v9; // esi
  char v10; // al
  __int64 v11; // rcx
  char v12; // di
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rax
  char v16; // bl
  char v17; // al
  char v18; // bl
  BOOLEAN v19; // al
  char v20; // bl
  __int64 v21; // rbx
  __int64 v22; // r10
  int v23; // eax
  __int64 v24; // r13
  volatile signed __int32 *NextChildScb; // rax
  __int64 v26; // rcx
  LARGE_INTEGER *v27; // r8
  char v28; // di
  int v29; // eax
  unsigned int v30; // edx
  unsigned __int64 v31; // rax
  __int64 v32; // rdx
  unsigned __int64 v33; // rax
  __int64 v34; // rdx
  int v35; // eax
  unsigned __int64 v36; // rax
  __int64 v37; // rdx
  unsigned __int64 v38; // rax
  __int64 v39; // rdx
  int v40; // eax
  NTSTATUS v41; // ecx
  __int64 *i; // r12
  unsigned int *v43; // rcx
  PVOID v44; // rcx
  __int64 v45; // rbx
  __int64 v47; // [rsp+20h] [rbp-1F8h]
  char v48; // [rsp+64h] [rbp-1B4h] BYREF
  int v49; // [rsp+68h] [rbp-1B0h] BYREF
  __int64 v50; // [rsp+70h] [rbp-1A8h] BYREF
  __int64 *v51; // [rsp+78h] [rbp-1A0h]
  __int64 v52; // [rsp+80h] [rbp-198h]
  int v53; // [rsp+88h] [rbp-190h]
  __int64 v54; // [rsp+90h] [rbp-188h]
  PVOID Bcb; // [rsp+98h] [rbp-180h] BYREF
  volatile signed __int32 *v56; // [rsp+A0h] [rbp-178h]
  _IO_STATUS_BLOCK Status; // [rsp+A8h] [rbp-170h] BYREF
  __int128 v58; // [rsp+C0h] [rbp-158h]
  __int64 *v59; // [rsp+D0h] [rbp-148h]
  __int64 v60; // [rsp+D8h] [rbp-140h]
  __int64 v61; // [rsp+E0h] [rbp-138h]
  __int128 v62; // [rsp+F0h] [rbp-128h]
  _QWORD v63[12]; // [rsp+100h] [rbp-118h] BYREF
  int v64[32]; // [rsp+160h] [rbp-B8h] BYREF

  v60 = a1;
  v7 = a5;
  v51 = a5;
  v59 = a5;
  v8 = 0LL;
  v52 = 0LL;
  v54 = *(_QWORD *)(a2 + 192);
  v61 = v54;
  v50 = 0LL;
  Bcb = 0LL;
  v9 = 0;
  v56 = 0LL;
  Status = 0LL;
  v48 = 0;
  memset(v64, 0, 0x74uLL);
  *(_QWORD *)v64 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  LOBYTE(v64[16]) = 5;
  *(_QWORD *)((char *)&v64[16] + 2) = *(_QWORD *)L"$Tops";
  HIWORD(v64[18]) = aTops[4];
  memset(v63, 0, 0x58uLL);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( a5 )
    *a5 = 0LL;
  v10 = NtfsFindIndexEntry(a1, a2, (__int64)v64, 0, 0LL, &Bcb, &v50, 0LL) & 1;
  v12 = 8 * v10;
  if ( v10 )
  {
    v49 = 0;
    v13 = *(_QWORD *)(a2 + 184);
    v14 = *(_QWORD *)(v13 + 320);
    if ( !v14 )
      v14 = *(_QWORD *)(*(_QWORD *)(v13 + 96) + 6248LL);
    LODWORD(v47) = 32;
    v15 = NtfsCreateFcb(a1, v54, v14, *(_QWORD *)v50, v47, &v49);
    v8 = v15;
    v52 = v15;
    v12 |= 1u;
    if ( (v49 & 1) != 0 )
    {
      v16 = v12;
      if ( *(_QWORD *)(v15 + 112) )
        v16 = v12 | (2 * (NtfsAcquirePagingResourceExclusive(a1, v15, 0) & 1));
      v17 = NtfsAcquireExclusiveFcb(a1, v8, 0LL, 2) & 1;
      v12 = v16 | (4 * v17);
      v18 = v12;
      LOBYTE(v11) = v12;
      if ( v17 && (v12 & 2) == 0 && *(_QWORD *)(v8 + 112) )
      {
        v19 = NtfsAcquirePagingResourceExclusive(a1, v8, 0);
        v12 ^= (v12 ^ (2 * v19)) & 2;
        LOBYTE(v11) = v18 ^ (v18 ^ (2 * v19)) & 2;
      }
      v20 = v11 & 4;
      if ( (v11 & 4) == 0 || (v11 & 2) == 0 && *(_QWORD *)(v8 + 112) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 208));
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
        if ( v20 )
        {
          NtfsReleaseFcbEx(a1, v8, 0);
          v12 &= ~4u;
        }
        if ( (v12 & 2) == 0 && *(_QWORD *)(v8 + 112) )
        {
          NtfsAcquirePagingResourceExclusive(a1, v8, 1u);
          v12 |= 2u;
        }
        NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
        v12 |= 4u;
        if ( (v12 & 2) == 0 && *(_QWORD *)(v8 + 112) )
        {
          NtfsReleaseFcbEx(a1, v8, 0);
          NtfsAcquirePagingResourceExclusive(a1, v8, 1u);
          NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
          v12 = v12 & 0xF9 | 6;
        }
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 208));
      }
      if ( (v12 & 1) != 0 )
      {
        v21 = v54;
        ExAcquirePushLockSharedEx(v54 + 656, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
        ExReleasePushLockEx(v21 + 656, 0LL);
        v12 &= ~1u;
      }
      v7 = v51;
      if ( v51 )
        *v51 = v8;
      if ( *(_DWORD *)(v8 + 20) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
        {
          v22 = *(_QWORD *)(*(_QWORD *)(v8 + 96) + 248LL);
          v23 = *(unsigned __int16 *)(v22 + 6);
          if ( (unsigned __int16)v23 > 0x40u || (v23 & 1) != 0 )
            v23 = 0;
          LODWORD(v50) = v23;
          *(_QWORD *)&v58 = (unsigned __int16)v23;
          *((_QWORD *)&v58 + 1) = v22 + 32;
          v62 = v58;
          McTemplateU0ppwwpid_EtwWriteTransfer((unsigned __int16)v23 >> 1, &txfcallbacks_c32032, KeGetCurrentThread());
          v7 = v51;
        }
        v9 = -1073741757;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0x287D2Du);
        v53 = -1073741757;
      }
      else
      {
        v24 = 0LL;
        v56 = 0LL;
        while ( 1 )
        {
          NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v8, v24, 0);
          v24 = (__int64)NextChildScb;
          v56 = NextChildScb;
          if ( !NextChildScb )
            break;
          _InterlockedIncrement(NextChildScb + 53);
          v28 = v12 | 0x10;
          if ( *((_DWORD *)NextChildScb + 64) == 128 && (NextChildScb[128] & 0x40) == 0 )
          {
            if ( *(_QWORD *)(*((_QWORD *)NextChildScb + 36) + 24LL) )
            {
              v29 = NtfsFlushUserStream(a1, (__int64)NextChildScb, v27, 0, 0);
              v9 = v29;
              v53 = v29;
              v30 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
              if ( v30 == -1073741432 || v30 == -1073741608 )
              {
                if ( NtfsStatusDebugFlags && v30 - 298 > 1 && v30 != -1073741608 && v30 + 2147483643 > 1 )
                  NtfsStatusTraceAndDebugInternal(a1, v30, 0x287D52u);
                ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL));
              }
              if ( v29 < 0 )
              {
                if ( v29 == -1073741801
                  || (v36 = (unsigned int)(v29 + 1073741697), (unsigned int)v36 <= 0x22)
                  && (v37 = 0x408000001LL, _bittest64(&v37, v36)) )
                {
                  ++*((_DWORD *)TxfData + 3);
                }
                else if ( v9 == -1072037845
                       || v9 == -1073741202
                       || v9 == -1073741435
                       || v9 == -1073741496
                       || (v38 = v9 + 1073741667, (unsigned int)v38 <= 0x23)
                       && (v39 = 0x800000041LL, _bittest64(&v39, v38))
                       || v9 + 1073741811 <= 0x15 && (v40 = 2097219, _bittest(&v40, v9 + 1073741811))
                       || v9 == -2147483626
                       || v9 == -1072037841 )
                {
                  ++*((_DWORD *)TxfData + 4);
                }
                if ( NtfsStatusDebugFlags
                  && v9 < 0xFFFFFFED
                  && v9 != -1073741802
                  && v9 != -1073741807
                  && v9 + 2147483643 > 1
                  && v9 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v9, 0x287D62u);
                }
                ExRaiseStatus(v9);
              }
              NtfsAcquireExclusiveScbEx(a1, v24, 0);
              NtfsWriteFileSizes(a1, v24, 0LL, 1, 1, 1);
            }
            if ( *(_QWORD *)(*(_QWORD *)(v24 + 288) + 16LL) )
            {
              Status.Status = 0;
              Status.Information = 0LL;
              NtfsCoherencyFlushAndPurgeCache(a1, v24, 0LL, 0, &Status, 0);
              if ( Status.Status < 0 )
              {
                if ( Status.Status == -1073741801
                  || (v31 = (unsigned int)(Status.Status + 1073741697), (unsigned int)v31 <= 0x22)
                  && (v32 = 0x408000001LL, _bittest64(&v32, v31)) )
                {
                  ++*((_DWORD *)TxfData + 3);
                }
                else if ( Status.Status == -1072037845
                       || Status.Status == -1073741202
                       || Status.Status == -1073741435
                       || Status.Status == -1073741496
                       || (v33 = (unsigned int)(Status.Status + 1073741667), (unsigned int)v33 <= 0x23)
                       && (v34 = 0x800000041LL, _bittest64(&v34, v33))
                       || (unsigned int)(Status.Status + 1073741811) <= 0x15
                       && (v35 = 2097219, _bittest(&v35, Status.Status + 1073741811))
                       || Status.Status == -2147483626
                       || Status.Status == -1072037841 )
                {
                  ++*((_DWORD *)TxfData + 4);
                }
                v41 = Status.Status;
                if ( NtfsStatusDebugFlags
                  && Status.Status != 294
                  && Status.Status
                  && (unsigned int)(Status.Status - 298) > 1
                  && Status.Status < 0xFFFFFFED
                  && Status.Status != -1073741608
                  && Status.Status != -1073741802
                  && Status.Status != -1073741807
                  && (unsigned int)(Status.Status + 2147483643) > 1
                  && Status.Status != 259 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, Status.Status, 0x287D7Au);
                  v41 = Status.Status;
                }
                ExRaiseStatus(v41);
              }
            }
            if ( *(_DWORD *)(a1 + 28) )
              NtfsCheckpointCurrentTransaction(a1);
          }
          *(_DWORD *)(v24 + 512) |= 0x40u;
          _InterlockedDecrement((volatile signed __int32 *)(v24 + 212));
          v12 = v28 & 0xEF;
        }
        *(_DWORD *)(v8 + 4) |= 1u;
        *(_DWORD *)(v8 + 4) &= ~0x20000u;
        for ( i = *(__int64 **)(v8 + 48); i != (__int64 *)(v8 + 48); i = (__int64 *)*i )
        {
          NtfsRemovePrefix(v26, (__int64)(i - 7));
          if ( (*((_DWORD *)i - 13) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(a1, *(_QWORD *)(*(i - 1) + 96) + 4968LL, *((unsigned int *)i + 32), i - 7);
            *((_DWORD *)i + 32) = 0;
            ClearFlagInterlocked((unsigned int *)i - 13, 32);
          }
          else
          {
            v43 = (unsigned int *)i - 13;
          }
          SetFlagInterlocked(v43, 2u);
          *((_DWORD *)i + 31) = 0;
          *((_DWORD *)i + 25) = 0;
        }
        if ( (v12 & 2) != 0 )
        {
          NtfsReleasePagingResourcePriv(v26, v8);
          v12 &= ~2u;
        }
        NtfsTeardownStructures(a1, v8, 0LL, *(_DWORD *)(a1 + 28) != 0, &v48);
        v7 = v51;
        if ( v48 )
        {
          if ( v51 )
            *v51 = 0LL;
          v12 &= ~4u;
        }
      }
    }
  }
  NtfsCleanupAttributeContext(v11, v63);
  v44 = Bcb;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( (v12 & 0x10) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)0xD4);
  if ( (v12 & 2) != 0 )
    NtfsReleasePagingResourcePriv((__int64)v44, v8);
  if ( (v12 & 4) != 0 && (!v7 || !*v7) )
    NtfsReleaseFcbEx(a1, v8, 0);
  if ( (v12 & 1) != 0 )
  {
    v45 = v54;
    ExAcquirePushLockSharedEx(v54 + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
    ExReleasePushLockEx(v45 + 656, 0LL);
  }
  return v9;
}
