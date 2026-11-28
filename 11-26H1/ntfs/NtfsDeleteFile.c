/*
 * XREFs of NtfsDeleteFile @ 0x140293654
 * Callers:
 *     NtfsDeleteUsnSpecial @ 0x140114680 (NtfsDeleteUsnSpecial.c)
 *     NtfsRemoveSupersededTarget @ 0x1401B3A6C (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsInitializeRepairLog @ 0x14025D920 (NtfsInitializeRepairLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsGetNextChildScb @ 0x14001D640 (NtfsGetNextChildScb.c)
 *     NtfsGetNextParentLcb @ 0x14001E410 (NtfsGetNextParentLcb.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_1878229306__private_IsEnabledDeviceUsageNoInline @ 0x140042248 (Feature_1878229306__private_IsEnabledDeviceUsageNoInline.c)
 *     TxfDeleteReparseIsoEntry @ 0x140042F58 (TxfDeleteReparseIsoEntry.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfCloseInternalTxfDirectory @ 0x1400BC390 (TxfCloseInternalTxfDirectory.c)
 *     NtfsUpdateFileQuota @ 0x1401204B8 (NtfsUpdateFileQuota.c)
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x140121C3C (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteIndexEntry @ 0x140152450 (NtfsDeleteIndexEntry.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeallocateMftRecord @ 0x1401550F0 (NtfsDeallocateMftRecord.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsDeleteAllocationFromRecord @ 0x140168B40 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsPurgeCacheSection @ 0x14017AC08 (NtfsPurgeCacheSection.c)
 *     NtfsRemovePrefix @ 0x14017FCA0 (NtfsRemovePrefix.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateFcbTimestamps @ 0x1401851DC (NtfsUpdateFcbTimestamps.c)
 *     NtfsDeleteObjectIdInternal @ 0x1401899E0 (NtfsDeleteObjectIdInternal.c)
 *     NtOfsDeleteRecords @ 0x14018A738 (NtOfsDeleteRecords.c)
 *     NtfsRemoveHashEntry @ 0x140200CC0 (NtfsRemoveHashEntry.c)
 *     NtfsTagFileForStorageNotification @ 0x14022B034 (NtfsTagFileForStorageNotification.c)
 *     NtfsDeleteReservedBitmap @ 0x140233F20 (NtfsDeleteReservedBitmap.c)
 *     NtfsForceProactiveScan @ 0x140262164 (NtfsForceProactiveScan.c)
 */

void __fastcall NtfsDeleteFile(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, __int64 a6)
{
  __int64 v8; // r10
  __int128 *p_Entry; // r14
  char v10; // bl
  __int64 v11; // r13
  __int64 *NextChildScb; // r14
  unsigned int v13; // r15d
  unsigned int v14; // ebx
  unsigned int v15; // r12d
  char v16; // al
  int v17; // r9d
  __int64 v18; // rcx
  int *v19; // rbx
  char v20; // dl
  int v21; // r14d
  __int64 v22; // r8
  __int64 v23; // r14
  _OWORD *v24; // r8
  int v25; // eax
  __int16 v26; // cx
  __int16 *v27; // rbx
  unsigned __int8 *v28; // r14
  __int64 v29; // rbx
  void *v30; // rcx
  int v31; // ebx
  __int128 *j; // rdx
  unsigned int k; // ecx
  unsigned int v34; // ecx
  __int128 *v35; // rax
  __int64 v36; // rcx
  unsigned int m; // ebx
  ULONG v38; // r8d
  __int128 *v39; // rbx
  __int64 v40; // rcx
  __int64 v41; // rax
  _QWORD *NextParentLcb; // rbx
  _BYTE *v43; // r14
  int v44; // r10d
  __int64 v45; // rcx
  _QWORD *v46; // rbx
  __int64 v47; // r10
  volatile signed __int32 *v48; // r14
  char v49; // r12
  volatile signed __int32 *v50; // rax
  char v51; // r12
  __int64 v52; // rdx
  int v53; // edx
  signed __int64 v54; // r8
  signed __int64 v55; // r9
  __int64 *v56; // rcx
  __int64 **v57; // rbx
  __int64 *v58; // rax
  __int64 *v59; // r10
  __int64 ***v60; // r11
  __int64 *v61; // rdx
  __int64 v62; // r9
  __int64 **v63; // r8
  __int64 *v64; // r8
  __int64 **v65; // rax
  __int64 **v66; // rax
  __int64 v67; // r8
  size_t v68; // [rsp+80h] [rbp-210h]
  char v69; // [rsp+98h] [rbp-1F8h]
  char v70; // [rsp+99h] [rbp-1F7h]
  char v71; // [rsp+9Ah] [rbp-1F6h]
  char v72; // [rsp+9Ch] [rbp-1F4h]
  char v73; // [rsp+9Dh] [rbp-1F3h]
  char v74; // [rsp+9Eh] [rbp-1F2h]
  char v75; // [rsp+A0h] [rbp-1F0h]
  __int128 *v76; // [rsp+A8h] [rbp-1E8h]
  unsigned int v77; // [rsp+B4h] [rbp-1DCh]
  unsigned int i; // [rsp+B8h] [rbp-1D8h]
  unsigned int v79; // [rsp+C8h] [rbp-1C8h]
  volatile signed __int32 *v81; // [rsp+E0h] [rbp-1B0h]
  int v82; // [rsp+ECh] [rbp-1A4h] BYREF
  unsigned int v83; // [rsp+F0h] [rbp-1A0h]
  int v84; // [rsp+F4h] [rbp-19Ch]
  int v85; // [rsp+F8h] [rbp-198h]
  int *v86; // [rsp+100h] [rbp-190h] BYREF
  PVOID Bcb; // [rsp+108h] [rbp-188h] BYREF
  _BYTE *v88; // [rsp+110h] [rbp-180h]
  int *v89; // [rsp+118h] [rbp-178h]
  _QWORD v90[2]; // [rsp+120h] [rbp-170h] BYREF
  __int64 v91; // [rsp+130h] [rbp-160h]
  __int64 *v92; // [rsp+138h] [rbp-158h]
  int *v93[12]; // [rsp+148h] [rbp-148h] BYREF
  UNICODE_STRING v94; // [rsp+1A8h] [rbp-E8h] BYREF
  __int64 v95; // [rsp+1B8h] [rbp-D8h]
  int v96; // [rsp+1C0h] [rbp-D0h]
  __int128 v97; // [rsp+1C8h] [rbp-C8h] BYREF
  __int64 v98; // [rsp+1D8h] [rbp-B8h]
  int v99; // [rsp+1E0h] [rbp-B0h]
  __int64 v100; // [rsp+1E8h] [rbp-A8h]
  __int128 *v101; // [rsp+1F0h] [rbp-A0h]
  __int64 v102; // [rsp+1F8h] [rbp-98h]
  __int64 v103; // [rsp+200h] [rbp-90h]
  __int64 v104[2]; // [rsp+208h] [rbp-88h] BYREF
  PVOID v105[2]; // [rsp+218h] [rbp-78h]
  _QWORD v106[2]; // [rsp+228h] [rbp-68h] BYREF
  __int128 Entry; // [rsp+238h] [rbp-58h] BYREF
  __int64 v108; // [rsp+248h] [rbp-48h]

  v88 = a4;
  v102 = a1;
  v103 = a2;
  v100 = a6;
  memset(v93, 0, 0x58uLL);
  v8 = 0LL;
  v90[0] = 0LL;
  p_Entry = &Entry;
  v76 = &Entry;
  v79 = 0;
  *(_OWORD *)v104 = 0LL;
  *(_OWORD *)v105 = 0LL;
  v10 = 0;
  v75 = 0;
  v73 = 0;
  v70 = 0;
  v71 = 0;
  v72 = 0;
  v74 = 0;
  v81 = 0LL;
  v92 = 0LL;
  v69 = 0;
  v91 = 0LL;
  Entry = 0LL;
  v108 = 0LL;
  v11 = *(_QWORD *)(a2 + 96);
  v90[1] = v11;
  *(_DWORD *)(a1 + 12) |= 0x400u;
  v85 = *(_DWORD *)(a2 + 176);
  v84 = *(_DWORD *)(a2 + 180);
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    NextChildScb = NtfsGetNextChildScb(a2, 0LL, 0);
    v13 = v8 + 1;
    while ( NextChildScb )
    {
      if ( *((_DWORD *)NextChildScb + 64) == 128 )
      {
        v14 = NtfsTagFileForStorageNotification(a1, *(_QWORD *)(a1 + 112), NextChildScb, 2, NextChildScb[3]);
        if ( (v14 & 0x80000000) != 0 )
        {
          if ( NtfsStatusDebugFlags
            && v14 < 0xFFFFFFED
            && v14 != -1073741802
            && v14 + 2147483643 > v13
            && v14 != -1073741807
            && v14 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v14, 0x325B9u);
          }
          NtfsRaiseStatusInternal(a1, v14, 0LL, 0LL, 206265LL);
        }
        v91 = NextChildScb[3];
        v92 = NextChildScb;
      }
      NextChildScb = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 0);
    }
    p_Entry = &Entry;
    v10 = 0;
  }
  else
  {
    v13 = 1;
  }
  if ( *(_DWORD *)(a2 + 176) < (int)v8 )
  {
    TxfCloseInternalTxfDirectory(*(_QWORD **)(a2 + 320));
    v8 = 0LL;
  }
  v15 = v13;
LABEL_13:
  if ( v15 <= 3 )
  {
    v77 = v8;
    memset(v93, 0, 0x58uLL);
    v16 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v93);
    v18 = 0LL;
    if ( v93[5] )
      v18 = v13;
    for ( i = v18; ; v18 = i )
    {
      if ( !v16 )
      {
        if ( v15 == v13 )
        {
          if ( (unsigned int)(LODWORD(v93[8]) - LODWORD(v93[7])) <= 0x1000 )
            v15 = 2;
          else
            NtfsCheckpointCurrentTransaction(a1);
        }
        NtfsCleanupAttributeContext(v18, v93);
        v15 += v13;
        v8 = 0LL;
        goto LABEL_13;
      }
      v19 = v93[0];
      v89 = v93[0];
      if ( *v93[0] == 192 )
      {
        v20 = v13;
        v70 = v13;
        if ( v15 != 3 )
          goto LABEL_30;
        v97 = 0LL;
        v98 = 0LL;
        v99 = 0;
        v94 = 0LL;
        v95 = 0LL;
        v96 = 0;
        memset(v106, 0, 12);
        v86 = 0LL;
        Bcb = 0LL;
        v82 = 0;
        if ( *((_BYTE *)v93[0] + 8) )
        {
          if ( *((__int64 *)v93[0] + 6) > 0x4000 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 206413, v17, (_DWORD *)(a2 + 8), a2, 0);
            NtfsAttachRepairInfoPriv(a1, 256, (__int64)v19, (_LIST_ENTRY *)0x3B0003264DLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3264Du);
            NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 206413LL);
          }
          NtfsMapAttributeValue(a1, a2, (PVOID *)&v86, &v82, &Bcb, (LARGE_INTEGER)v93);
          v21 = *v86;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        else
        {
          v86 = (int *)((char *)v93[0] + *((unsigned __int16 *)v93[0] + 10));
          v21 = *v86;
        }
        LODWORD(v106[0]) = v21;
        *(_QWORD *)((char *)v106 + 4) = *(_QWORD *)(a2 + 8);
        *((_QWORD *)&v97 + 1) = v106;
        LODWORD(v97) = 12;
        v98 = 0LL;
        v105[1] = 0LL;
        v73 = v13;
        if ( (int)NtOfsFindRecord(a1, *(_QWORD *)(v11 + 152), (__int64)&v97, (__int64)&v94, (__int64)v104, 0LL) < 0 )
          NtfsForceProactiveScan(a1, 4098, 206485, -805306318);
        else
          NtOfsDeleteRecords((_QWORD *)a1, *(_QWORD *)(v11 + 152), v22, (__int64)&v97);
        LOBYTE(v18) = i;
      }
      v20 = v70;
LABEL_30:
      if ( *((_BYTE *)v19 + 8) == (_BYTE)v13 )
      {
        if ( !*((_QWORD *)v19 + 2) && *((_QWORD *)v19 + 5) )
        {
          if ( v15 == v13 )
          {
            if ( *v19 != 80 && *v19 != 192 )
            {
              NtfsDeleteAllocationFromRecord(a1, a2, (__int64 *)v93, v13, v18);
              v77 += v13;
              if ( v77 > 0xA )
              {
                NtfsCheckpointCurrentTransaction(a1);
                v77 = 0;
              }
              goto LABEL_42;
            }
          }
          else if ( v15 == 3 && (*v19 == 80 || *v19 == 192) )
          {
            NtfsDeleteAllocationFromRecord(a1, a2, (__int64 *)v93, 0, v18);
LABEL_42:
            v19 = v93[0];
            v89 = v93[0];
          }
        }
      }
      else if ( *v19 == 16 && v15 == 3 )
      {
        if ( !*v88 )
          goto LABEL_50;
        if ( !*(_QWORD *)(a2 + 120) && !v20 && !v71 )
          goto LABEL_59;
        if ( !*v88 )
        {
LABEL_50:
          NtfsAcquireExclusiveScbEx(a1, a3, 0);
          *v88 = v13;
        }
        if ( v71 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v11 + 160), 0);
          v74 = v13;
        }
        if ( v70 && !v72 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v11 + 152), 0);
          v72 = v13;
        }
        if ( (unsigned int)v19[4] >= 0x48 && *(_QWORD *)(a2 + 120) )
        {
          v90[0] = -*(_QWORD *)((char *)v19 + *((unsigned __int16 *)v19 + 10) + 56);
          NtfsUpdateFileQuota(a1, a2, v90, v13);
        }
      }
LABEL_59:
      if ( *v19 == 64 )
      {
        if ( v15 == v13 )
        {
          v71 = v13;
        }
        else if ( v15 == 3 )
        {
          v23 = v100;
          if ( v100 && (!(unsigned int)Feature_1878229306__private_IsEnabledDeviceUsageNoInline() || v19[4] == 16) )
          {
            *(_BYTE *)(v23 + 72) = v13;
            v24 = (_OWORD *)((char *)v19 + *((unsigned __int16 *)v19 + 10));
            *(_OWORD *)(v23 + 8) = *v24;
            NtfsGetObjectIdExtendedInfo(a1, *(_QWORD *)(a2 + 96), (__int64)v24, (_OWORD *)(v23 + 24));
          }
          NtfsDeleteObjectIdInternal(a1, a2, v11, 0);
        }
      }
      v25 = *v19;
      if ( v15 == 2 )
      {
        if ( v25 == 128 )
        {
          v26 = *((unsigned __int8 *)v19 + 9);
          if ( (_BYTE)v26 )
          {
            v94 = 0LL;
            v94.Buffer = (PWCH)((char *)v19 + *((unsigned __int16 *)v19 + 5));
            v94.Length = 2 * v26;
            v27 = NtfsCreateScb(a1, a2, 128, &v94, v13, 0LL, 0LL);
            NtfsDeleteAttributeRecord(a1, a2, 3, v93);
            if ( v27 )
            {
              *((_DWORD *)v27 + 128) |= 0x40u;
              *((_DWORD *)v27 + 64) = 0;
            }
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        p_Entry = v76;
LABEL_75:
        v10 = v75;
        goto LABEL_76;
      }
      if ( v15 == 3 )
      {
        if ( v25 == 48 )
        {
          v28 = (unsigned __int8 *)v19 + *((unsigned __int16 *)v19 + 10);
          v29 = a5;
          if ( a5 )
          {
            if ( (v28[65] & 2) != 0 )
            {
              if ( !*(_WORD *)a5 )
              {
                memmove(*(void **)(a5 + 8), v28 + 66, 2LL * v28[64]);
                *(_WORD *)a5 = 2 * v28[64];
              }
            }
            else if ( !*(_WORD *)(a5 + 16) )
            {
              if ( *(unsigned __int16 *)(a5 + 18) < 2 * (unsigned __int64)v28[64] )
              {
                v30 = *(void **)(a5 + 24);
                if ( v30 == (void *)(a5 + 56) )
                {
                  v29 = a5;
                }
                else
                {
                  ExFreePoolWithTag(v30, 0);
                  *(_QWORD *)(a5 + 24) = a5 + 56;
                  v29 = a5;
                  *(_WORD *)(a5 + 18) = 52;
                }
                *(_QWORD *)(v29 + 24) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v28[64], 0x4146744Eu);
                *(_WORD *)(v29 + 18) = 2 * v28[64];
              }
              memmove(*(void **)(v29 + 24), v28 + 66, 2LL * v28[64]);
              *(_WORD *)(v29 + 16) = 2 * v28[64];
            }
          }
          NtfsDeleteIndexEntry(a1, a3, (__int64)v28, a2 + 8, 0, 0LL);
        }
        if ( v93[5] )
          v31 = v93[4][4];
        else
          v31 = *(_DWORD *)(a2 + 8);
        p_Entry = v76;
        for ( j = v76; j; j = *(__int128 **)j )
        {
          for ( k = 0; k < 4; k += v13 )
          {
            if ( *((_DWORD *)j + k + 2) == v31 )
            {
              v31 = 0;
              break;
            }
          }
        }
        if ( v31 )
        {
          v34 = v79;
          if ( v79 > 3 )
          {
            v35 = (__int128 *)ExAllocateFromLookasideListEx(&NtfsFileRecordsToDeleteLookasideList);
            v34 = 0;
            *v35 = 0LL;
            *((_QWORD *)v35 + 2) = 0LL;
            *(_QWORD *)v35 = v76;
            p_Entry = v35;
            v76 = v35;
            v101 = v35;
            v83 = 0;
          }
          *((_DWORD *)p_Entry + v34 + 2) = v31;
          v79 = v13 + v34;
          v83 = v13 + v34;
        }
        goto LABEL_75;
      }
      v10 = v75;
      if ( v25 == 16 && v93[5] )
      {
        v10 = v75;
        if ( *((_BYTE *)v93[6] + 8) )
          v10 = v13;
        v75 = v10;
      }
      p_Entry = v76;
LABEL_76:
      if ( v93[5] )
      {
        LODWORD(v68) = 0;
        v16 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v68, (__int64)v93);
      }
      else
      {
        v16 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v93);
      }
    }
  }
  if ( v10 )
  {
    memset(v93, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v93);
    NtfsDeleteAllocationFromRecord(a1, a2, (__int64 *)v93, 0, 0);
    NtfsCleanupAttributeContext(v36, v93);
    v8 = 0LL;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL) != a3 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000200, 0, v8, v8, v8);
  while ( p_Entry )
  {
    for ( m = 0; m < 4; m += v13 )
    {
      v38 = *((_DWORD *)p_Entry + m + 2);
      if ( v38 )
        NtfsDeallocateMftRecord(a1, v11, v38);
    }
    v39 = *(__int128 **)p_Entry;
    if ( p_Entry != &Entry )
      ExFreeToLookasideListEx(&NtfsFileRecordsToDeleteLookasideList, p_Entry);
    p_Entry = v39;
    v101 = v39;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x10) != 0 )
    *(_DWORD *)(a2 + 4) &= ~0x10u;
  NtfsCheckpointCurrentTransaction(a1);
  if ( v70 )
  {
    v41 = *(_QWORD *)(a2 + 328);
    if ( v41 )
    {
      if ( ((unsigned __int8)*(_DWORD *)(v41 + 4) & (unsigned __int8)v13) != 0 )
        TxfDeleteReparseIsoEntry(v11, v84, *(_QWORD *)(a2 + 8));
    }
  }
  if ( a3 )
    NtfsUpdateFcbTimestamps(*(_QWORD *)(a3 + 184), -1610612720);
  NextParentLcb = 0LL;
  while ( 1 )
  {
    NextParentLcb = NtfsGetNextParentLcb(v40, a2, NextParentLcb);
    if ( !NextParentLcb )
      break;
    if ( NextParentLcb[3] == a3 )
    {
      v43 = v88;
      if ( !*v88 )
      {
        NtfsAcquireExclusiveScbEx(a1, a3, 0);
        *v43 = v13;
      }
      NtfsRemovePrefix(v40, (__int64)NextParentLcb);
      if ( (*((_DWORD *)NextParentLcb + 1) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          a1,
          (_DWORD *)(*(_QWORD *)(NextParentLcb[6] + 96LL) + 4968LL),
          *((_DWORD *)NextParentLcb + 46),
          (__int64)NextParentLcb);
        *((_DWORD *)NextParentLcb + 46) = 0;
        ClearFlagInterlocked((unsigned int *)NextParentLcb + 1, 32);
      }
      SetFlagInterlocked((unsigned int *)NextParentLcb + 1, 2u);
      *((_DWORD *)NextParentLcb + 45) = v44;
      *((_DWORD *)NextParentLcb + 39) = v44;
    }
  }
  *(_DWORD *)(a2 + 184) = 0;
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  *(_DWORD *)(a2 + 4) |= v13;
  v46 = NtfsGetNextChildScb(a2, 0LL, v13);
  v48 = 0LL;
  v49 = 0;
  while ( v46 )
  {
    v50 = (volatile signed __int32 *)NtfsGetNextChildScb(a2, (__int64)v46, v13);
    v48 = v50;
    v81 = v50;
    if ( v50 )
    {
      _InterlockedAdd(v50 + 53, v13);
      v51 = v13;
      v69 = v13;
    }
    else
    {
      v51 = v69;
    }
    *((_DWORD *)v46 + 128) &= 0xFFFFE1FF;
    if ( *((_DWORD *)v46 + 64) == 128 && v46[77] != v47 )
    {
      NtfsDeleteReservedBitmap((__int64)v46);
      v47 = 0LL;
    }
    v45 = *((unsigned int *)v46 + 128);
    if ( (v45 & 0x40) == 0 )
    {
      if ( *((_BYTE *)v46 + 460) || ((unsigned __int8)v45 & (unsigned __int8)v13) != 0 )
        v46[58] = v47;
      if ( (v46[25] & 0x20000) != 0 && v46[3] > v47 && (__int64)v46[58] > 0 )
        v46[58] = v47;
      v46[3] = v47;
      v45 = *((unsigned int *)v46 + 50);
      if ( (v45 & 0x20000) != 0 )
      {
        v52 = v46[58];
        if ( v52 < 0 || v46[5] > v47 && (*(_QWORD *)(v46[36] + 16LL) == v47 || v52 > 0) )
          v46[58] = v47;
      }
      v46[5] = v47;
      if ( (v46[25] & 0x20000) != 0 && v46[4] < v47 )
      {
        v45 = v47;
        if ( (__int64)v46[58] <= 0 )
          v45 = v46[58];
        if ( v45 > v46[5] )
        {
          v53 = *((_DWORD *)v46 + 50);
          if ( (v53 & 0x20000) == 0 )
            goto LABEL_185;
          v54 = v46[58];
          if ( v54 < v45 )
            goto LABEL_184;
          if ( v46[5] <= v45 )
            goto LABEL_185;
          if ( *(_QWORD *)(v46[36] + 16LL) == v47 || v45 == 0x7FFFFFFFFFFFFFFFLL )
          {
LABEL_184:
            v46[58] = v45;
          }
          else
          {
            v55 = (v45 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v55 < v54 )
              v46[58] = v55;
          }
LABEL_185:
          v46[5] = v45;
        }
      }
      v46[4] = v47;
      *((_DWORD *)v46 + 64) = v47;
      *((_DWORD *)v46 + 128) |= 0x40u;
    }
    if ( *(_QWORD *)(v46[36] + 16LL) != v47 )
    {
      NtfsPurgeCacheSection(a1, (__int64)v46, 0LL, 0, v47);
      LODWORD(v47) = 0;
    }
    if ( v51 )
    {
      _InterlockedDecrement(v48 + 53);
      v49 = v47;
      v69 = v47;
    }
    else
    {
      v49 = v69;
    }
    v46 = v48;
  }
  if ( *(_DWORD *)(a2 + 268) > (unsigned int)v47 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v11 + 8456));
    if ( *(_DWORD *)(a2 + 268) )
    {
      v56 = *(__int64 **)(*(_QWORD *)(a2 + 272) + 24LL);
      do
      {
        v57 = (__int64 **)v56;
        v58 = v56;
        v59 = v56;
        v60 = (__int64 ***)(v56 + 1);
        v56 = (__int64 *)v56[1];
        v61 = v58 - 2;
        v62 = *(v58 - 2);
        v63 = (__int64 **)*(v58 - 1);
        if ( *(__int64 **)(v62 + 8) != v58 - 2 || *v63 != v61 )
          __fastfail(3u);
        *v63 = (__int64 *)v62;
        *(_QWORD *)(v62 + 8) = v63;
        v64 = *v57;
        v65 = *v60;
        if ( (__int64 *)(*v57)[1] != v59 || *v65 != v59 )
          __fastfail(3u);
        *v65 = v64;
        v64[1] = (__int64)v65;
        *(_DWORD *)(a2 + 268) -= v13;
        --*(_DWORD *)(v11 + 8428);
        v66 = (__int64 **)(v11 + 8400);
        v67 = *(_QWORD *)(v11 + 8400);
        if ( *(_QWORD *)(v67 + 8) != v11 + 8400 )
          __fastfail(3u);
        *v61 = v67;
        v61[1] = (__int64)v66;
        *(_QWORD *)(v67 + 8) = v61;
        *v66 = v61;
        if ( ++*(_DWORD *)(v11 + 8420) > *(_DWORD *)(v11 + 8424) )
          *(_DWORD *)(v11 + 8424) = *(_DWORD *)(v11 + 8420);
      }
      while ( v61 != *(__int64 **)(a2 + 272) );
      *(_QWORD *)(a2 + 272) = 0LL;
      *(_BYTE *)(v11 + 8417) = v13;
      v48 = v81;
      v49 = v69;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v11 + 8456));
  }
  NtfsCleanupAttributeContext(v45, v93);
  *(_DWORD *)(a1 + 12) &= ~0x400u;
  if ( v49 )
    _InterlockedDecrement(v48 + 53);
  if ( v72 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v11 + 152) + 184LL), 0);
  if ( v73 && v105[1] )
  {
    CcUnpinData(v105[1]);
    v105[1] = 0LL;
  }
  if ( v74 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v11 + 160) + 184LL), 0);
}
