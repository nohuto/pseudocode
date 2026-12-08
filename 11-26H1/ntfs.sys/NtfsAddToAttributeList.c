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
  __int64 v13; // r9
  char *v14; // r13
  _DWORD *v15; // rcx
  __int64 v16; // r12
  __int64 v17; // r9
  unsigned int *v18; // rax
  unsigned int v19; // edx
  int v20; // r8d
  __int16 v21; // cx
  int v22; // eax
  __int64 v23; // r12
  unsigned int v24; // ebx
  void *v25; // rcx
  unsigned int *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  unsigned int v29; // r13d
  __int64 v30; // rcx
  char v31; // bl
  __int64 v32; // rax
  UNICODE_STRING *v33; // rax
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-188h]
  SIZE_T Lengtha; // [rsp+20h] [rbp-188h]
  char v40[8]; // [rsp+28h] [rbp-180h]
  __int64 v41; // [rsp+30h] [rbp-178h]
  char v42[8]; // [rsp+38h] [rbp-170h]
  char v43; // [rsp+50h] [rbp-158h]
  SIZE_T v44; // [rsp+58h] [rbp-150h] BYREF
  int v45; // [rsp+60h] [rbp-148h]
  unsigned int v46; // [rsp+64h] [rbp-144h]
  int v47; // [rsp+68h] [rbp-140h]
  _DWORD *v48; // [rsp+70h] [rbp-138h]
  PVOID v49; // [rsp+78h] [rbp-130h]
  int v50; // [rsp+80h] [rbp-128h] BYREF
  int v51; // [rsp+84h] [rbp-124h]
  unsigned __int64 v52; // [rsp+88h] [rbp-120h]
  _BYTE *v53; // [rsp+90h] [rbp-118h]
  UNICODE_STRING v54; // [rsp+98h] [rbp-110h] BYREF
  __int64 v55; // [rsp+A8h] [rbp-100h]
  PVOID v56[12]; // [rsp+B0h] [rbp-F8h] BYREF
  __int128 v57; // [rsp+110h] [rbp-98h]
  int v58[4]; // [rsp+120h] [rbp-88h] BYREF
  _BYTE v59[48]; // [rsp+130h] [rbp-78h] BYREF

  memset(v59, 0, sizeof(v59));
  PoolWithTag = v59;
  v53 = v59;
  v43 = 1;
  v55 = *(_QWORD *)(a4 + 8);
  v9 = *(_QWORD *)a4;
  v52 = v9;
  v10 = (2 * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFF8;
  v11 = v10;
  v44 = v10;
  if ( v10 > 0x30 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v10, 'AFtN');
    v53 = PoolWithTag;
  }
  memset(PoolWithTag, 0, v11);
  memset(v56, 0, 0x58uLL);
  v47 = -1;
  v49 = 0LL;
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
  if ( !NtfsLookupInFileRecord((__int64)a1, (CLFS_LSN *)a2, &a2[1], 32LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v56) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x4700033BD0LL, v13, &a2[1], (__int64)a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x4700033BD0LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x33BD0u);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, (_DWORD)a2 + 8, (int)a2, 211920LL);
  }
  v14 = (char *)v56[0];
  v49 = v56[0];
  v15 = v56[1];
  v48 = v56[1];
  v51 = *((_DWORD *)v56[0] + 1);
  if ( (a1[4] & 0x2000000) == 0 )
  {
    v16 = *(_QWORD *)(a4 + 56);
    if ( *(_DWORD *)v16 != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x18500033BE7LL, v13, &a2[1], (__int64)a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x18500033BE7LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x33BE7u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, (_DWORD)a2 + 8, (int)a2, 211943LL);
    }
    if ( !*(_BYTE *)(v16 + 6) )
    {
      if ( (unsigned int)Feature_902275386__private_IsEnabledDeviceUsageNoInline()
        && *(_WORD *)(*(_QWORD *)(a4 + 56) + 4LL) < 0x20u )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x28D00033C03LL, v17, &a2[1], (__int64)a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x28D00033C03LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x33C03u);
        }
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, (_DWORD)a2 + 8, (int)a2, 211971LL);
      }
      v18 = (unsigned int *)(v14 + 16);
      if ( v14[8] )
      {
        v18 = (unsigned int *)(v14 + 56);
      }
      v19 = *v18;
      v20 = *(unsigned __int16 *)(v16 + 26);
      v21 = LastCompactedSizeSignature;
      if ( (_WORD)v20 != LastCompactedSizeSignature || *(_DWORD *)(v16 + 28) > v19 )
      {
        v57 = 0LL;
        *(_OWORD *)v58 = 0LL;
        if ( (a1[4] & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
        {
          *(_DWORD *)v42 = v19;
          LODWORD(v41) = *(_DWORD *)(v16 + 28);
          *(_DWORD *)v40 = v20;
          McTemplateU0ppiddd_EtwWriteTransfer(
            (unsigned __int16)LastCompactedSizeSignature,
            &attrsup_c15382,
            a2[12].QuadPart,
            a1,
            a2[1].QuadPart,
            *(_QWORD *)v40,
            v41,
            *(_QWORD *)v42);
          v21 = LastCompactedSizeSignature;
        }
        v58[3] = 0;
        HIWORD(v58[2]) = v21;
        LODWORD(Length) = 6;
        NtfsChangeAttributeValue(a1, a2, 0x1Au, (char *)&v58[2] + 2, Length, 0, 1, 0, 1, v56);
        if ( (unsigned int)Feature_3445071161__private_IsEnabledDeviceUsageNoInline() )
        {
          v14 = (char *)v56[0];
        }
        v49 = v14;
      }
      v47 = *(_DWORD *)(v16 + 28);
      v15 = v48;
    }
  }
  v22 = *(_DWORD *)(a4 + 56);
  LODWORD(v23) = *(_DWORD *)(a4 + 32) - v22;
  v45 = v23;
  v24 = *(_DWORD *)(a4 + 64) - v22;
  v46 = v24;
  if ( v14[8] || v15[7] - v15[6] >= (unsigned int)v44 )
  {
    v29 = v44;
  }
  else
  {
    v50 = 0;
    LODWORD(Length) = v44;
    NtfsChangeAttributeValue(a1, a2, v24, 0LL, Length, 1, 1, 0, 1, v56);
    v43 = 0;
    NtfsMapAttributeValue((__int64)a1, (__int64)a2, (PVOID *)(a4 + 56), &v50, (PVOID *)(a4 + 72), (LARGE_INTEGER)v56);
    if ( (unsigned int)Feature_3445071161__private_IsEnabledDeviceUsageNoInline() )
    {
      v14 = (char *)v56[0];
    }
    v49 = v14;
    v25 = *(void **)(a4 + 72);
    if ( *(void **)(a4 + 40) == v25 && v25 )
    {
      CcUnpinData(v25);
      *(_QWORD *)(a4 + 72) = 0LL;
    }
    if ( v14[8] )
    {
      v27 = *(_QWORD *)(a4 + 56);
      *(_QWORD *)(a4 + 32) = v27 + (unsigned int)v23;
      *(_QWORD *)(a4 + 64) = v27 + v24;
      v26 = (unsigned int *)(v14 + 56);
    }
    else
    {
      v26 = (unsigned int *)(v14 + 16);
    }
    v28 = *v26;
    LODWORD(v48) = v28;
    v29 = v44;
    if ( (unsigned int)v28 > v24 + (unsigned int)v44 )
    {
      if ( (_DWORD)v23 == v24 )
      {
        v23 = (unsigned int)(v28 - v44);
        v24 = v28 - v44;
        v46 = v28 - v44;
        v45 = v28 - v44;
        v30 = v23 + *(_QWORD *)(a4 + 56);
        *(_QWORD *)(a4 + 32) = v30;
        *(_QWORD *)(a4 + 64) = v30;
      }
      else
      {
        v44 = 0LL;
        v54 = 0LL;
        v31 = *(_BYTE *)(v52 + 8);
        v54.Length = 2 * *((unsigned __int8 *)PoolWithTag + 6);
        v54.MaximumLength = v54.Length;
        v54.Buffer = (PWCH)(PoolWithTag + 7);
        NtfsCleanupAttributeContext(v28, (_QWORD *)a4);
        memset((void *)a4, 0, 0x58uLL);
        if ( v31 == 1 )
        {
          v32 = *((_QWORD *)PoolWithTag + 1);
          if ( v32 > 0 )
          {
            v44 = v32 - 1;
          }
        }
        v33 = (UNICODE_STRING *)&v44;
        if ( v31 != 1 )
        {
          v33 = 0LL;
        }
        if ( !NtfsLookupInFileRecord(
                (__int64)a1,
                (CLFS_LSN *)a2,
                &a2[1],
                (unsigned int)*PoolWithTag,
                &v54,
                v33,
                0,
                0LL,
                0,
                a4) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x4800033CF5LL, v34, &a2[1], (__int64)a2, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x4800033CF5LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x33CF5u);
          }
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, (_DWORD)a2 + 8, (int)a2, 212213LL);
        }
        v35 = *(_QWORD *)(a4 + 32) + *(unsigned __int16 *)(*(_QWORD *)(a4 + 32) + 4LL);
        *(_QWORD *)(a4 + 32) = v35;
        v36 = *(_QWORD *)(a4 + 56);
        LODWORD(v23) = v35 - v36;
        v45 = v35 - v36;
        v24 = (_DWORD)v48 - v29;
        v46 = (_DWORD)v48 - v29;
        *(_QWORD *)(a4 + 64) = v36 + (unsigned int)v48 - v29;
      }
    }
  }
  if ( (a2[2].LowPart & 0xE) == 0 && NtfsIsTimeToConsolidateAllFileRecords(v24 + v29, v47) )
  {
    NtfsPostFrsConsolidation((__int64)a1, (__int64)a2);
  }
  if ( (unsigned int)Feature_902275386__private_IsEnabledDeviceUsageNoInline() )
  {
    v52 = v24 + (unsigned __int64)v29;
    if ( v52 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000427, 0x33D42u);
      }
      NtfsRaiseFsLimitationStatusInternal(4, (__int64)a1, (__int64)a2, v52, 212290LL, *(int *)v40, v41);
    }
  }
  else
  {
    LODWORD(v48) = v24 + v29;
    if ( v24 + v29 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000427, 0x33D4Cu);
      }
      NtfsRaiseFsLimitationStatusInternal(4, (__int64)a1, (__int64)a2, (unsigned int)v48, 212300LL, *(int *)v40, v41);
    }
  }
  LODWORD(Length) = v24 - v23;
  NtfsChangeAttributeValue(a1, a2, v23 + v29, *(void **)(a4 + 32), Length, v43, 1, 0, 1, v56);
  LODWORD(Lengtha) = v29;
  NtfsChangeAttributeValue(a1, a2, v23, PoolWithTag, Lengtha, 0, 1, 0, 0, v56);
  v49 = v56[0];
  v37 = v55;
  if ( !*(_QWORD *)(v55 + 32) )
  {
    *(_QWORD *)a4 += (unsigned int)(*((_DWORD *)v56[0] + 1) - v51);
  }
  *(_QWORD *)(a4 + 64) += v29;
  if ( PoolWithTag != (_DWORD *)v59 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  NtfsCleanupAttributeContext(v37, v56);
}
