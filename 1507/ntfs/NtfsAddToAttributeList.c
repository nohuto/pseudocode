/*
 * XREFs of NtfsAddToAttributeList @ 0x1C0103200
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B1A48 (NtfsAddAttributeAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DD5C8 (NtfsCreateAttributeWithAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C00FC51C (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqxDDD @ 0x1C0033644 (WPP_SF_qqxDDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C0099518 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsPostFrsConsolidation @ 0x1C0160320 (NtfsPostFrsConsolidation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsAddToAttributeList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *PoolWithTag; // rsi
  __int64 v9; // r15
  unsigned int v10; // r12d
  __int64 v11; // rcx
  unsigned __int8 v12; // al
  int v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // r8d
  __int64 v17; // r9
  unsigned int v18; // r11d
  unsigned __int16 v19; // dx
  unsigned __int16 v20; // ax
  __int64 v21; // r15
  unsigned int v22; // r8d
  __int64 v23; // rcx
  void *v24; // rcx
  __int64 v25; // rdx
  _QWORD *v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rdx
  bool v29; // r15
  __int64 v30; // rax
  int v31; // r9d
  __int64 v32; // rdx
  SIZE_T Length; // [rsp+20h] [rbp-188h]
  SIZE_T Lengtha; // [rsp+20h] [rbp-188h]
  __int64 v35; // [rsp+30h] [rbp-178h]
  char v36[8]; // [rsp+38h] [rbp-170h]
  __int64 v37; // [rsp+40h] [rbp-168h]
  char v38; // [rsp+50h] [rbp-158h]
  int v39[2]; // [rsp+58h] [rbp-150h]
  int v40[2]; // [rsp+58h] [rbp-150h]
  int v41; // [rsp+60h] [rbp-148h]
  __int64 v42; // [rsp+70h] [rbp-138h] BYREF
  int v43; // [rsp+78h] [rbp-130h]
  __int64 v44; // [rsp+80h] [rbp-128h] BYREF
  UNICODE_STRING v45; // [rsp+88h] [rbp-120h] BYREF
  _BYTE *v46; // [rsp+98h] [rbp-110h]
  __int64 v47; // [rsp+A0h] [rbp-108h]
  __int64 v48[15]; // [rsp+B0h] [rbp-F8h] BYREF
  int v49; // [rsp+12Ah] [rbp-7Eh] BYREF
  __int16 v50; // [rsp+12Eh] [rbp-7Ah]
  _BYTE v51[48]; // [rsp+130h] [rbp-78h] BYREF

  PoolWithTag = v51;
  v46 = v51;
  v38 = 1;
  v47 = *(_QWORD *)(a4 + 8);
  v9 = *(_QWORD *)a4;
  v44 = v9;
  v10 = (2 * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFF8;
  if ( v10 > 0x30 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v10, 0x4146744Eu);
    v46 = PoolWithTag;
  }
  memset(PoolWithTag, 0, v10);
  memset(v48, 0, 0x58uLL);
  v41 = -1;
  *PoolWithTag = *(_DWORD *)v9;
  *((_WORD *)PoolWithTag + 2) = v10;
  *((_BYTE *)PoolWithTag + 6) = *(_BYTE *)(v9 + 9);
  *((_WORD *)PoolWithTag + 12) = *(_WORD *)(v9 + 14);
  *((_BYTE *)PoolWithTag + 7) = 26;
  if ( *(_BYTE *)(v9 + 8) == 1 )
    *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(v9 + 16);
  v11 = *(_QWORD *)(a2 + 88);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v11 + 48) + 168LL)
    && *(_DWORD *)v9 == 128
    && *((_QWORD *)PoolWithTag + 1) <= (a3 & 0xFFFFFFFFFFFFuLL) >> *(_DWORD *)(v11 + 480) )
  {
    _InterlockedIncrement(&NtfsTrackMftFragmentFailure);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741052, 210354);
    NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 210354LL);
  }
  *((_QWORD *)PoolWithTag + 2) = a3;
  v12 = *(_BYTE *)(v9 + 9);
  if ( v12 )
    memmove((char *)PoolWithTag + 26, (const void *)(v9 + *(unsigned __int16 *)(v9 + 10)), 2LL * v12);
  memset(
    (char *)PoolWithTag + 2 * *(unsigned __int8 *)(v9 + 9) + 26,
    0,
    ((2LL * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFFFFFFFFFF8uLL) - 2LL * *(unsigned __int8 *)(v9 + 9) - 26);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v48) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 210392, v13, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x47000335D8LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 210392);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210392LL);
  }
  v14 = v48[0];
  *(_QWORD *)&v45.Length = v48[0];
  v15 = v48[1];
  v42 = v48[1];
  v43 = *(_DWORD *)(v48[0] + 4);
  v16 = *(_DWORD *)(a1 + 12);
  if ( (v16 & 0x2000000) == 0 )
  {
    v17 = *(_QWORD *)(a4 + 56);
    *(_QWORD *)v39 = v17;
    if ( *(_DWORD *)v17 != 16 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 210415, v17, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x185000335EFLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 210415);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210415LL);
    }
    if ( !*(_BYTE *)(v17 + 6) )
    {
      if ( *(_BYTE *)(v48[0] + 8) )
        v18 = *(_DWORD *)(v48[0] + 56);
      else
        v18 = *(_DWORD *)(v48[0] + 16);
      v19 = *(_WORD *)(v17 + 26);
      v20 = LastCompactedSizeSignature;
      if ( v19 != LastCompactedSizeSignature || *(_DWORD *)(v17 + 28) > v18 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (v16 & 0x100000) == 0 )
        {
          LODWORD(v37) = v18;
          *(_DWORD *)v36 = *(_DWORD *)(v17 + 28);
          LODWORD(v35) = v19;
          WPP_SF_qqxDDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x11u,
            v19,
            *(_QWORD *)(a2 + 88),
            a1,
            *(_QWORD *)(a2 + 8),
            v35,
            *(_QWORD *)v36,
            v37);
          v20 = LastCompactedSizeSignature;
        }
        v50 = 0;
        v49 = v20;
        LODWORD(Length) = 6;
        NtfsChangeAttributeValue(a1, a2, 0x1Au, &v49, Length, 0, 1, 0, 1, v48);
        v14 = *(_QWORD *)&v45.Length;
        v17 = *(_QWORD *)v39;
      }
      v41 = *(_DWORD *)(v17 + 28);
      v15 = v42;
    }
  }
  *(_QWORD *)v40 = *(_QWORD *)(a4 + 32) - *(_QWORD *)(a4 + 56);
  v21 = *(_QWORD *)(a4 + 64) - *(_QWORD *)(a4 + 56);
  if ( !*(_BYTE *)(v14 + 8) && *(_DWORD *)(v15 + 28) - *(_DWORD *)(v15 + 24) < v10 )
  {
    LODWORD(Length) = v10;
    NtfsChangeAttributeValue(a1, a2, v21, 0LL, Length, 1, 1, 0, 1, v48);
    v38 = 0;
    NtfsMapAttributeValue(a1, a2, (_QWORD *)(a4 + 56), &v42, (_QWORD *)(a4 + 72), (int **)v48);
    v24 = *(void **)(a4 + 72);
    if ( *(void **)(a4 + 40) == v24 && v24 )
    {
      CcUnpinData(v24);
      *(_QWORD *)(a4 + 72) = 0LL;
    }
    v25 = *(_QWORD *)&v45.Length;
    v26 = (_QWORD *)(a4 + 56);
    if ( *(_BYTE *)(*(_QWORD *)&v45.Length + 8LL) )
    {
      *(_QWORD *)(a4 + 32) = *v26 + (unsigned int)v40[0];
      *(_QWORD *)(a4 + 64) = *v26 + (unsigned int)v21;
      v27 = *(unsigned int *)(v25 + 56);
    }
    else
    {
      v27 = *(unsigned int *)(*(_QWORD *)&v45.Length + 16LL);
    }
    LODWORD(v42) = v27;
    if ( (unsigned int)v27 > (unsigned int)v21 + v10 )
    {
      if ( v40[0] == (_DWORD)v21 )
      {
        LODWORD(v21) = v27 - v10;
        v40[0] = v27 - v10;
        v28 = *v26 + (unsigned int)v27 - v10;
        *(_QWORD *)(a4 + 32) = v28;
        *(_QWORD *)(a4 + 64) = v28;
      }
      else
      {
        v29 = *(_BYTE *)(v44 + 8) == 1;
        v45.Length = 2 * *((unsigned __int8 *)PoolWithTag + 6);
        v45.MaximumLength = v45.Length;
        v45.Buffer = (PWCH)(PoolWithTag + 7);
        NtfsCleanupAttributeContext(v27, (_QWORD *)a4);
        memset((void *)a4, 0, 0x58uLL);
        if ( v29 )
        {
          v30 = *((_QWORD *)PoolWithTag + 1);
          if ( v30 > 0 )
            v44 = v30 - 1;
        }
        if ( !NtfsLookupInFileRecord(
                a1,
                a2,
                (_DWORD *)(a2 + 8),
                *PoolWithTag,
                &v45,
                (unsigned __int64)&v44 & -(__int64)v29,
                0,
                0LL,
                0,
                a4) )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 210648, v31, a2 + 8, a2);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x48000336D8LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 210648);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210648LL);
        }
        v32 = *(_QWORD *)(a4 + 32) + *(unsigned __int16 *)(*(_QWORD *)(a4 + 32) + 4LL);
        *(_QWORD *)(a4 + 32) = v32;
        v40[0] = v32 - *(_DWORD *)(a4 + 56);
        LODWORD(v21) = v42 - v10;
        *(_QWORD *)(a4 + 64) = *(_QWORD *)(a4 + 56) + (unsigned int)v42 - v10;
      }
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0xE) == 0 )
  {
    v22 = v21 + v10;
    if ( (dword_1C0070F70 & 4) == 0 && v22 >= (dword_1C007132C << 18) / 0x64u )
    {
      if ( v22 < 0x39999 )
      {
        if ( v22 - v41 < 0x6666 )
          goto LABEL_22;
      }
      else if ( v22 - v41 < 0x3333 )
      {
        goto LABEL_22;
      }
      NtfsPostFrsConsolidation(a1, a2);
    }
  }
LABEL_22:
  if ( (unsigned int)v21 + v10 > 0x40000 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073740761, 210720);
    NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 210720LL);
  }
  LODWORD(Length) = v21 - v40[0];
  NtfsChangeAttributeValue(a1, a2, v40[0] + v10, *(void **)(a4 + 32), Length, v38, 1, 0, 1, v48);
  LODWORD(Lengtha) = v10;
  NtfsChangeAttributeValue(a1, a2, v40[0], PoolWithTag, Lengtha, 0, 1, 0, 0, v48);
  if ( !*(_QWORD *)(v47 + 32) )
    *(_QWORD *)a4 += (unsigned int)(*(_DWORD *)(v48[0] + 4) - v43);
  *(_QWORD *)(a4 + 64) += v10;
  if ( PoolWithTag != (_DWORD *)v51 )
    ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v23, v48);
}
