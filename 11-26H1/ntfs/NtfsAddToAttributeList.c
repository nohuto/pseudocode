/*
 * XREFs of NtfsAddToAttributeList @ 0x14013405C
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x14019C730 (NtfsCreateAttributeWithAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x140238340 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_3445071161__private_IsEnabledDeviceUsageNoInline @ 0x140042350 (Feature_3445071161__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_902275386__private_IsEnabledDeviceUsageNoInline @ 0x1400423A8 (Feature_902275386__private_IsEnabledDeviceUsageNoInline.c)
 *     McTemplateU0ppiddd_EtwWriteTransfer @ 0x14004260C (McTemplateU0ppiddd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsPostFrsConsolidation @ 0x1400C0D98 (NtfsPostFrsConsolidation.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1400E0D2C (NtfsRaiseFsLimitationStatusInternal.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsIsTimeToConsolidateAllFileRecords @ 0x140248108 (NtfsIsTimeToConsolidateAllFileRecords.c)
 */

__int64 __fastcall NtfsAddToAttributeList(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 *a4)
{
  _DWORD *PoolWithTag; // r15
  unsigned __int64 v9; // r13
  unsigned int v10; // eax
  size_t v11; // r12
  __int64 v12; // rcx
  __int64 *v13; // rbx
  int v14; // r9d
  __int64 v15; // r13
  __int64 v16; // rcx
  unsigned __int64 v17; // r12
  int v18; // r9d
  unsigned int *v19; // rax
  unsigned int v20; // edx
  int v21; // r8d
  __int16 v22; // cx
  int v23; // eax
  __int64 v24; // r12
  unsigned int v25; // ebx
  void *v26; // rcx
  unsigned int *v27; // rcx
  unsigned __int64 v28; // rcx
  __int64 v29; // rcx
  unsigned int v30; // r13d
  unsigned __int64 v31; // rcx
  char v32; // bl
  __int64 v33; // rax
  SIZE_T *v34; // rax
  int v35; // r9d
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-188h]
  SIZE_T Lengtha; // [rsp+20h] [rbp-188h]
  char v42[8]; // [rsp+28h] [rbp-180h]
  __int64 v43; // [rsp+30h] [rbp-178h]
  char v44[8]; // [rsp+38h] [rbp-170h]
  char v45; // [rsp+50h] [rbp-158h]
  SIZE_T v46; // [rsp+58h] [rbp-150h] BYREF
  int v47; // [rsp+60h] [rbp-148h]
  unsigned int v48; // [rsp+64h] [rbp-144h]
  unsigned int v49; // [rsp+68h] [rbp-140h]
  __int64 v50; // [rsp+70h] [rbp-138h]
  __int64 v51; // [rsp+78h] [rbp-130h]
  int v52; // [rsp+80h] [rbp-128h] BYREF
  int v53; // [rsp+84h] [rbp-124h]
  unsigned __int64 v54; // [rsp+88h] [rbp-120h]
  _BYTE *v55; // [rsp+90h] [rbp-118h]
  UNICODE_STRING v56; // [rsp+98h] [rbp-110h] BYREF
  unsigned __int64 v57; // [rsp+A8h] [rbp-100h]
  _QWORD v58[12]; // [rsp+B0h] [rbp-F8h] BYREF
  __int128 v59; // [rsp+110h] [rbp-98h]
  int v60[4]; // [rsp+120h] [rbp-88h] BYREF
  _BYTE v61[48]; // [rsp+130h] [rbp-78h] BYREF

  memset(v61, 0, sizeof(v61));
  PoolWithTag = v61;
  v55 = v61;
  v45 = 1;
  v57 = a4[1];
  v9 = *a4;
  v54 = v9;
  v10 = (2 * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFF8;
  v11 = v10;
  v46 = v10;
  if ( v10 > 0x30 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v10, 0x4146744Eu);
    v55 = PoolWithTag;
  }
  memset(PoolWithTag, 0, v11);
  memset(v58, 0, 0x58uLL);
  v49 = -1;
  v51 = 0LL;
  *PoolWithTag = *(_DWORD *)v9;
  *((_WORD *)PoolWithTag + 2) = v11;
  *((_BYTE *)PoolWithTag + 6) = *(_BYTE *)(v9 + 9);
  *((_WORD *)PoolWithTag + 12) = *(_WORD *)(v9 + 14);
  *((_BYTE *)PoolWithTag + 7) = 26;
  if ( *(_BYTE *)(v9 + 8) == 1 )
    *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(v9 + 16);
  v12 = *(_QWORD *)(a2 + 96);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v12 + 48) + 184LL)
    && *(_DWORD *)v9 == 128
    && *((_QWORD *)PoolWithTag + 1) <= (a3 & 0xFFFFFFFFFFFFuLL) >> *(_DWORD *)(v12 + 496) )
  {
    _InterlockedIncrement(&NtfsTrackMftFragmentFailure);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000304, 0x33BAAu);
    NtfsRaiseStatusInternal(a1, 3221226244LL, 0LL, 0LL, 211882LL);
  }
  *((_QWORD *)PoolWithTag + 2) = a3;
  if ( *(_BYTE *)(v9 + 9) )
    memmove(
      (char *)PoolWithTag + 26,
      (const void *)(v9 + *(unsigned __int16 *)(v9 + 10)),
      2LL * *(unsigned __int8 *)(v9 + 9));
  memset(
    (char *)PoolWithTag + 2 * *(unsigned __int8 *)(v9 + 9) + 26,
    0,
    ((2LL * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFFFFFFFFFF8uLL) - 2LL * *(unsigned __int8 *)(v9 + 9) - 26);
  v13 = (__int64 *)(a2 + 8);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v58) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211920, v14, (__int64)v13, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4700033BD0LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33BD0u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, v13, a2, 211920LL);
  }
  v15 = v58[0];
  v51 = v58[0];
  v16 = v58[1];
  v50 = v58[1];
  v53 = *(_DWORD *)(v58[0] + 4LL);
  if ( (*(_DWORD *)(a1 + 16) & 0x2000000) == 0 )
  {
    v17 = a4[7];
    if ( *(_DWORD *)v17 != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211943, v14, (__int64)v13, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18500033BE7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33BE7u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, v13, a2, 211943LL);
    }
    if ( !*(_BYTE *)(v17 + 6) )
    {
      if ( (unsigned int)Feature_902275386__private_IsEnabledDeviceUsageNoInline() && *(_WORD *)(a4[7] + 4) < 0x20u )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211971, v18, (__int64)v13, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x28D00033C03LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33C03u);
        NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 211971LL);
      }
      v19 = (unsigned int *)(v15 + 16);
      if ( *(_BYTE *)(v15 + 8) )
        v19 = (unsigned int *)(v15 + 56);
      v20 = *v19;
      v21 = *(unsigned __int16 *)(v17 + 26);
      v22 = LastCompactedSizeSignature;
      if ( (_WORD)v21 != LastCompactedSizeSignature || *(_DWORD *)(v17 + 28) > v20 )
      {
        v59 = 0LL;
        *(_OWORD *)v60 = 0LL;
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
        {
          *(_DWORD *)v44 = v20;
          LODWORD(v43) = *(_DWORD *)(v17 + 28);
          *(_DWORD *)v42 = v21;
          McTemplateU0ppiddd_EtwWriteTransfer(
            (unsigned __int16)LastCompactedSizeSignature,
            &attrsup_c15382,
            *(_QWORD *)(a2 + 96),
            a1,
            *(_QWORD *)(a2 + 8),
            *(_QWORD *)v42,
            v43,
            *(_QWORD *)v44);
          v22 = LastCompactedSizeSignature;
        }
        v60[3] = 0;
        HIWORD(v60[2]) = v22;
        LODWORD(Length) = 6;
        NtfsChangeAttributeValue(a1, a2, 26, (int)&v60[2] + 2, Length, 0, 1, 0, 1, v58);
        if ( (unsigned int)Feature_3445071161__private_IsEnabledDeviceUsageNoInline() )
          v15 = v58[0];
        v51 = v15;
      }
      v49 = *(_DWORD *)(v17 + 28);
      v16 = v50;
    }
  }
  v23 = *((_DWORD *)a4 + 14);
  LODWORD(v24) = *((_DWORD *)a4 + 8) - v23;
  v47 = v24;
  v25 = *((_DWORD *)a4 + 16) - v23;
  v48 = v25;
  if ( *(_BYTE *)(v15 + 8) || *(_DWORD *)(v16 + 28) - *(_DWORD *)(v16 + 24) >= (unsigned int)v46 )
  {
    v30 = v46;
  }
  else
  {
    v52 = 0;
    LODWORD(Length) = v46;
    NtfsChangeAttributeValue(a1, a2, v25, 0, Length, 1, 1, 0, 1, v58);
    v45 = 0;
    NtfsMapAttributeValue(a1, a2, a4 + 7, &v52, a4 + 9, v58);
    if ( (unsigned int)Feature_3445071161__private_IsEnabledDeviceUsageNoInline() )
      v15 = v58[0];
    v51 = v15;
    v26 = (void *)a4[9];
    if ( (void *)a4[5] == v26 && v26 )
    {
      CcUnpinData(v26);
      a4[9] = 0LL;
    }
    if ( *(_BYTE *)(v15 + 8) )
    {
      v28 = a4[7];
      a4[4] = v28 + (unsigned int)v24;
      a4[8] = v28 + v25;
      v27 = (unsigned int *)(v15 + 56);
    }
    else
    {
      v27 = (unsigned int *)(v15 + 16);
    }
    v29 = *v27;
    LODWORD(v50) = v29;
    v30 = v46;
    if ( (unsigned int)v29 > v25 + (unsigned int)v46 )
    {
      if ( (_DWORD)v24 == v25 )
      {
        v24 = (unsigned int)(v29 - v46);
        v25 = v29 - v46;
        v48 = v29 - v46;
        v47 = v29 - v46;
        v31 = v24 + a4[7];
        a4[4] = v31;
        a4[8] = v31;
      }
      else
      {
        v46 = 0LL;
        v56 = 0LL;
        v32 = *(_BYTE *)(v54 + 8);
        v56.Length = 2 * *((unsigned __int8 *)PoolWithTag + 6);
        v56.MaximumLength = v56.Length;
        v56.Buffer = (PWCH)(PoolWithTag + 7);
        NtfsCleanupAttributeContext(v29, a4);
        memset(a4, 0, 0x58uLL);
        if ( v32 == 1 )
        {
          v33 = *((_QWORD *)PoolWithTag + 1);
          if ( v33 > 0 )
            v46 = v33 - 1;
        }
        v34 = &v46;
        if ( v32 != 1 )
          v34 = 0LL;
        if ( !NtfsLookupInFileRecord(
                a1,
                a2,
                (_DWORD *)(a2 + 8),
                *PoolWithTag,
                &v56,
                (__int64)v34,
                0,
                0LL,
                0,
                (__int64)a4) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 212213, v35, a2 + 8, a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4800033CF5LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x33CF5u);
          NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 212213LL);
        }
        v36 = a4[4] + *(unsigned __int16 *)(a4[4] + 4);
        a4[4] = v36;
        v37 = a4[7];
        LODWORD(v24) = v36 - v37;
        v47 = v36 - v37;
        v25 = v50 - v30;
        v48 = v50 - v30;
        a4[8] = v37 + (unsigned int)v50 - v30;
      }
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0xE) == 0 && (unsigned __int8)NtfsIsTimeToConsolidateAllFileRecords(v25 + v30, v49) )
    NtfsPostFrsConsolidation(a1, a2);
  if ( (unsigned int)Feature_902275386__private_IsEnabledDeviceUsageNoInline() )
  {
    v54 = v25 + (unsigned __int64)v30;
    if ( v54 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x33D42u);
      NtfsRaiseFsLimitationStatusInternal(4, a1, a2, v54, 212290LL);
    }
  }
  else
  {
    LODWORD(v50) = v25 + v30;
    if ( v25 + v30 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x33D4Cu);
      NtfsRaiseFsLimitationStatusInternal(4, a1, a2, (unsigned int)v50, 212300LL);
    }
  }
  LODWORD(Length) = v25 - v24;
  NtfsChangeAttributeValue(a1, a2, v24 + v30, a4[4], Length, v45, 1, 0, 1, v58);
  LODWORD(Lengtha) = v30;
  NtfsChangeAttributeValue(a1, a2, v24, (int)PoolWithTag, Lengtha, 0, 1, 0, 0, v58);
  v51 = v58[0];
  v38 = v57;
  if ( !*(_QWORD *)(v57 + 32) )
    *a4 += (unsigned int)(*(_DWORD *)(v58[0] + 4LL) - v53);
  a4[8] += v30;
  if ( PoolWithTag != (_DWORD *)v61 )
    ExFreePoolWithTag(PoolWithTag, 0);
  return NtfsCleanupAttributeContext(v38, v58);
}
