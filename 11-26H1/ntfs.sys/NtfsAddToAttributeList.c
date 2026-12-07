/*
 * XREFs of NtfsAddToAttributeList
 * Callers:
 *     MoveAttributeToOwnRecord
 *     NtfsAddAttributeAllocation
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 * Callees:
 *     __security_check_cookie
 *     Feature_3445071161__private_IsEnabledDeviceUsageNoInline
 *     Feature_902275386__private_IsEnabledDeviceUsageNoInline
 *     McTemplateU0ppiddd_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsIsTimeToConsolidateAllFileRecords
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsPostFrsConsolidation
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsAddToAttributeList(_DWORD *a1, LARGE_INTEGER *a2, __int64 a3, __int64 a4)
{
  _DWORD *PoolWithTag; // r15
  unsigned __int64 v9; // r13
  unsigned int v10; // eax
  size_t v11; // r12
  LARGE_INTEGER v12; // rcx
  LARGE_INTEGER *v13; // rbx
  __int64 v14; // r9
  char *v15; // r13
  _DWORD *v16; // rcx
  __int64 v17; // r12
  __int64 v18; // r9
  unsigned int *v19; // rax
  unsigned int v20; // edx
  int v21; // r8d
  __int16 v22; // cx
  int v23; // eax
  __int64 v24; // r12
  unsigned int v25; // ebx
  void *v26; // rcx
  unsigned int *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  unsigned int v30; // r13d
  __int64 v31; // rcx
  char v32; // bl
  __int64 v33; // rax
  SIZE_T *v34; // rax
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-188h]
  SIZE_T Lengtha; // [rsp+20h] [rbp-188h]
  char v41[8]; // [rsp+28h] [rbp-180h]
  __int64 v42; // [rsp+30h] [rbp-178h]
  char v43[8]; // [rsp+38h] [rbp-170h]
  char v44; // [rsp+50h] [rbp-158h]
  SIZE_T v45; // [rsp+58h] [rbp-150h] BYREF
  int v46; // [rsp+60h] [rbp-148h]
  unsigned int v47; // [rsp+64h] [rbp-144h]
  int v48; // [rsp+68h] [rbp-140h]
  _DWORD *v49; // [rsp+70h] [rbp-138h]
  PVOID v50; // [rsp+78h] [rbp-130h]
  int v51; // [rsp+80h] [rbp-128h] BYREF
  int v52; // [rsp+84h] [rbp-124h]
  unsigned __int64 v53; // [rsp+88h] [rbp-120h]
  _BYTE *v54; // [rsp+90h] [rbp-118h]
  UNICODE_STRING v55; // [rsp+98h] [rbp-110h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-100h]
  PVOID v57[12]; // [rsp+B0h] [rbp-F8h] BYREF
  __int128 v58; // [rsp+110h] [rbp-98h]
  int v59[4]; // [rsp+120h] [rbp-88h] BYREF
  _BYTE v60[48]; // [rsp+130h] [rbp-78h] BYREF

  memset(v60, 0, sizeof(v60));
  PoolWithTag = v60;
  v54 = v60;
  v44 = 1;
  v56 = *(_QWORD *)(a4 + 8);
  v9 = *(_QWORD *)a4;
  v53 = v9;
  v10 = (2 * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFF8;
  v11 = v10;
  v45 = v10;
  if ( v10 > 0x30 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v10, 'AFtN');
    v54 = PoolWithTag;
  }
  memset(PoolWithTag, 0, v11);
  memset(v57, 0, 0x58uLL);
  v48 = -1;
  v50 = 0LL;
  *PoolWithTag = *(_DWORD *)v9;
  *((_WORD *)PoolWithTag + 2) = v11;
  *((_BYTE *)PoolWithTag + 6) = *(_BYTE *)(v9 + 9);
  *((_WORD *)PoolWithTag + 12) = *(_WORD *)(v9 + 14);
  *((_BYTE *)PoolWithTag + 7) = 26;
  if ( *(_BYTE *)(v9 + 8) == 1 )
  {
    *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(v9 + 16);
  }
  v12 = a2[12];
  if ( a2 == *(LARGE_INTEGER **)(*(_QWORD *)(v12.QuadPart + 48) + 184LL)
    && *(_DWORD *)v9 == 128
    && *((_QWORD *)PoolWithTag + 1) <= (a3 & 0xFFFFFFFFFFFFuLL) >> *(_DWORD *)(v12.QuadPart + 496) )
  {
    _InterlockedIncrement(&NtfsTrackMftFragmentFailure);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000304, 0x33BAAu);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741052, 0, 0, 211882LL);
  }
  *((_QWORD *)PoolWithTag + 2) = a3;
  if ( *(_BYTE *)(v9 + 9) )
  {
    memmove(
      (char *)PoolWithTag + 26,
      (const void *)(v9 + *(unsigned __int16 *)(v9 + 10)),
      2LL * *(unsigned __int8 *)(v9 + 9));
  }
  memset(
    (char *)PoolWithTag + 2 * *(unsigned __int8 *)(v9 + 9) + 26,
    0,
    ((2LL * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFFFFFFFFFF8uLL) - 2LL * *(unsigned __int8 *)(v9 + 9) - 26);
  v13 = a2 + 1;
  if ( !(unsigned __int8)NtfsLookupInFileRecord((_DWORD)a1, (_DWORD)a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v57) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x4700033BD0LL, v14, v13, (__int64)a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x4700033BD0LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x33BD0u);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, (int)v13, (int)a2, 211920LL);
  }
  v15 = (char *)v57[0];
  v50 = v57[0];
  v16 = v57[1];
  v49 = v57[1];
  v52 = *((_DWORD *)v57[0] + 1);
  if ( (a1[4] & 0x2000000) == 0 )
  {
    v17 = *(_QWORD *)(a4 + 56);
    if ( *(_DWORD *)v17 != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x18500033BE7LL, v14, v13, (__int64)a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x18500033BE7LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x33BE7u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, (int)v13, (int)a2, 211943LL);
    }
    if ( !*(_BYTE *)(v17 + 6) )
    {
      if ( (unsigned int)Feature_902275386__private_IsEnabledDeviceUsageNoInline()
        && *(_WORD *)(*(_QWORD *)(a4 + 56) + 4LL) < 0x20u )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x28D00033C03LL, v18, v13, (__int64)a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x28D00033C03LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x33C03u);
        }
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, (_DWORD)a2 + 8, (int)a2, 211971LL);
      }
      v19 = (unsigned int *)(v15 + 16);
      if ( v15[8] )
      {
        v19 = (unsigned int *)(v15 + 56);
      }
      v20 = *v19;
      v21 = *(unsigned __int16 *)(v17 + 26);
      v22 = LastCompactedSizeSignature;
      if ( (_WORD)v21 != LastCompactedSizeSignature || *(_DWORD *)(v17 + 28) > v20 )
      {
        v58 = 0LL;
        *(_OWORD *)v59 = 0LL;
        if ( (a1[4] & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
        {
          *(_DWORD *)v43 = v20;
          LODWORD(v42) = *(_DWORD *)(v17 + 28);
          *(_DWORD *)v41 = v21;
          McTemplateU0ppiddd_EtwWriteTransfer(
            (unsigned __int16)LastCompactedSizeSignature,
            &attrsup_c15382,
            a2[12].QuadPart,
            a1,
            a2[1].QuadPart,
            *(_QWORD *)v41,
            v42,
            *(_QWORD *)v43);
          v22 = LastCompactedSizeSignature;
        }
        v59[3] = 0;
        HIWORD(v59[2]) = v22;
        LODWORD(Length) = 6;
        NtfsChangeAttributeValue(a1, a2, 0x1Au, (char *)&v59[2] + 2, Length, 0, 1, 0, 1, v57);
        if ( (unsigned int)Feature_3445071161__private_IsEnabledDeviceUsageNoInline() )
        {
          v15 = (char *)v57[0];
        }
        v50 = v15;
      }
      v48 = *(_DWORD *)(v17 + 28);
      v16 = v49;
    }
  }
  v23 = *(_DWORD *)(a4 + 56);
  LODWORD(v24) = *(_DWORD *)(a4 + 32) - v23;
  v46 = v24;
  v25 = *(_DWORD *)(a4 + 64) - v23;
  v47 = v25;
  if ( v15[8] || v16[7] - v16[6] >= (unsigned int)v45 )
  {
    v30 = v45;
  }
  else
  {
    v51 = 0;
    LODWORD(Length) = v45;
    NtfsChangeAttributeValue(a1, a2, v25, 0LL, Length, 1, 1, 0, 1, v57);
    v44 = 0;
    NtfsMapAttributeValue(a1, a2, a4 + 56, &v51, a4 + 72, v57);
    if ( (unsigned int)Feature_3445071161__private_IsEnabledDeviceUsageNoInline() )
    {
      v15 = (char *)v57[0];
    }
    v50 = v15;
    v26 = *(void **)(a4 + 72);
    if ( *(void **)(a4 + 40) == v26 && v26 )
    {
      CcUnpinData(v26);
      *(_QWORD *)(a4 + 72) = 0LL;
    }
    if ( v15[8] )
    {
      v28 = *(_QWORD *)(a4 + 56);
      *(_QWORD *)(a4 + 32) = v28 + (unsigned int)v24;
      *(_QWORD *)(a4 + 64) = v28 + v25;
      v27 = (unsigned int *)(v15 + 56);
    }
    else
    {
      v27 = (unsigned int *)(v15 + 16);
    }
    v29 = *v27;
    LODWORD(v49) = v29;
    v30 = v45;
    if ( (unsigned int)v29 > v25 + (unsigned int)v45 )
    {
      if ( (_DWORD)v24 == v25 )
      {
        v24 = (unsigned int)(v29 - v45);
        v25 = v29 - v45;
        v47 = v29 - v45;
        v46 = v29 - v45;
        v31 = v24 + *(_QWORD *)(a4 + 56);
        *(_QWORD *)(a4 + 32) = v31;
        *(_QWORD *)(a4 + 64) = v31;
      }
      else
      {
        v45 = 0LL;
        v55 = 0LL;
        v32 = *(_BYTE *)(v53 + 8);
        v55.Length = 2 * *((unsigned __int8 *)PoolWithTag + 6);
        v55.MaximumLength = v55.Length;
        v55.Buffer = (PWCH)(PoolWithTag + 7);
        NtfsCleanupAttributeContext(v29, (_QWORD *)a4);
        memset((void *)a4, 0, 0x58uLL);
        if ( v32 == 1 )
        {
          v33 = *((_QWORD *)PoolWithTag + 1);
          if ( v33 > 0 )
          {
            v45 = v33 - 1;
          }
        }
        v34 = &v45;
        if ( v32 != 1 )
        {
          v34 = 0LL;
        }
        if ( !(unsigned __int8)NtfsLookupInFileRecord((_DWORD)a1, (_DWORD)a2, &v55, (__int64)v34, 0, 0LL, 0, a4) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x4800033CF5LL, v35, &a2[1], (__int64)a2, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x4800033CF5LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x33CF5u);
          }
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, (_DWORD)a2 + 8, (int)a2, 212213LL);
        }
        v36 = *(_QWORD *)(a4 + 32) + *(unsigned __int16 *)(*(_QWORD *)(a4 + 32) + 4LL);
        *(_QWORD *)(a4 + 32) = v36;
        v37 = *(_QWORD *)(a4 + 56);
        LODWORD(v24) = v36 - v37;
        v46 = v36 - v37;
        v25 = (_DWORD)v49 - v30;
        v47 = (_DWORD)v49 - v30;
        *(_QWORD *)(a4 + 64) = v37 + (unsigned int)v49 - v30;
      }
    }
  }
  if ( (a2[2].LowPart & 0xE) == 0 && NtfsIsTimeToConsolidateAllFileRecords(v25 + v30, v48) )
  {
    NtfsPostFrsConsolidation((__int64)a1, (__int64)a2);
  }
  if ( (unsigned int)Feature_902275386__private_IsEnabledDeviceUsageNoInline() )
  {
    v53 = v25 + (unsigned __int64)v30;
    if ( v53 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000427, 0x33D42u);
      }
      NtfsRaiseFsLimitationStatusInternal(4, (__int64)a1, (__int64)a2, v53, 212290LL, *(int *)v41, v42);
    }
  }
  else
  {
    LODWORD(v49) = v25 + v30;
    if ( v25 + v30 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000427, 0x33D4Cu);
      }
      NtfsRaiseFsLimitationStatusInternal(4, (__int64)a1, (__int64)a2, (unsigned int)v49, 212300LL, *(int *)v41, v42);
    }
  }
  LODWORD(Length) = v25 - v24;
  NtfsChangeAttributeValue(a1, a2, v24 + v30, *(void **)(a4 + 32), Length, v44, 1, 0, 1, v57);
  LODWORD(Lengtha) = v30;
  NtfsChangeAttributeValue(a1, a2, v24, PoolWithTag, Lengtha, 0, 1, 0, 0, v57);
  v50 = v57[0];
  v38 = v56;
  if ( !*(_QWORD *)(v56 + 32) )
  {
    *(_QWORD *)a4 += (unsigned int)(*((_DWORD *)v57[0] + 1) - v52);
  }
  *(_QWORD *)(a4 + 64) += v30;
  if ( PoolWithTag != (_DWORD *)v60 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  NtfsCleanupAttributeContext(v38, v57);
}
