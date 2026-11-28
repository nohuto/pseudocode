/*
 * XREFs of NtfsBuildMappingPairs @ 0x14019D5E0
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAttributeAllocation @ 0x14019B2D8 (NtfsDeleteAttributeAllocation.c)
 *     NtfsMergeFileRecords @ 0x14019B6C4 (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x14019C48C (NtfsRedoAttribute.c)
 *     NtfsCreateAttributeWithAllocation @ 0x14019C730 (NtfsCreateAttributeWithAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x140238340 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x14001D4C0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsBuildMappingPairs(__int64 a1, LONGLONG a2, __int64 a3, LONGLONG *a4, _BYTE *a5)
{
  LONGLONG v6; // rdi
  __int64 v9; // r15
  unsigned __int8 v10; // r12
  char NextNtfsMcbEntry; // al
  _BYTE *v12; // rbx
  ULONG i; // r10d
  __int64 v14; // r8
  LONGLONG v15; // rcx
  __int64 v16; // r11
  __int64 v17; // r9
  LONGLONG v18; // rdx
  ULONG v19; // r10d
  __int64 *v20; // rax
  unsigned int v21; // edx
  unsigned int v22; // eax
  __int64 *v23; // rdx
  unsigned __int64 v24; // rcx
  __int64 result; // rax
  __int64 v26; // [rsp+50h] [rbp-30h] BYREF
  int v27[2]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v28; // [rsp+60h] [rbp-20h] BYREF
  int v29[2]; // [rsp+68h] [rbp-18h] BYREF
  LONGLONG v30; // [rsp+70h] [rbp-10h] BYREF
  __int64 v31; // [rsp+78h] [rbp-8h] BYREF
  ULONG v32; // [rsp+C0h] [rbp+40h] BYREF

  v30 = a3;
  v6 = a3;
  *(_QWORD *)v29 = 0LL;
  *(_QWORD *)v27 = 0LL;
  v31 = 0LL;
  v9 = 0LL;
  v32 = 0;
  v10 = 1;
  NextNtfsMcbEntry = NtfsLookupNtfsMcbEntryWithSyncFlag(a2, a3, (LONGLONG *)v29, (LONGLONG *)v27, 0LL, 0LL, &v31, &v32);
  v12 = a5;
LABEL_2:
  for ( i = v32; ; i = -1 )
  {
    v14 = 0LL;
    v28 = 0LL;
    v26 = 0LL;
    if ( NextNtfsMcbEntry )
    {
      v15 = v30;
      v16 = *(_QWORD *)v29;
      v17 = *(_QWORD *)v27;
      goto LABEL_5;
    }
    if ( *a4 == 0x7FFFFFFFFFFFFFFFLL )
      break;
    v15 = v6;
    v16 = -1LL;
    v17 = *a4 - v6;
    v30 = v6;
    *(_QWORD *)v29 = -1LL;
    i = -2;
    *(_QWORD *)v27 = v17;
LABEL_5:
    v18 = *a4;
    v19 = i + 1;
    v32 = v19;
    if ( v15 >= v18 )
      break;
    if ( v15 < v6 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        71091,
        v17,
        (_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 184LL) + 8LL),
        *(_QWORD *)(*(_QWORD *)a2 + 184LL),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21E000115B3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x115B3u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(*(_QWORD *)a2 + 184LL) + 8LL),
        *(_QWORD *)(*(_QWORD *)a2 + 184LL),
        71091LL);
    }
    if ( v17 + v15 > v18 )
    {
      v17 = v18 - v15;
      *(_QWORD *)v27 = v18 - v15;
    }
    v6 = v17 + v15;
    v20 = &v28;
    v28 = v17;
    if ( HIDWORD(v17) )
      v20 = (__int64 *)((char *)&v28 + 4);
    if ( *((_WORD *)v20 + 1) )
      v20 = (__int64 *)((char *)v20 + 2);
    if ( *((_BYTE *)v20 + 1) )
      v20 = (__int64 *)((char *)v20 + 1);
    if ( *(char *)v20 < 0 )
      LODWORD(v20) = (_DWORD)v20 + 1;
    v21 = 0;
    v22 = (_DWORD)v20 - (unsigned int)&v28 + 1;
    if ( v16 != -1 )
    {
      v23 = &v26;
      v14 = v16 - v9;
      v26 = v16 - v9;
      v24 = (unsigned __int64)(v16 - v9) >> 32;
      if ( v16 - v9 >= 0 )
      {
        if ( (_DWORD)v24 )
          v23 = (__int64 *)((char *)&v26 + 4);
        if ( *((_WORD *)v23 + 1) )
          v23 = (__int64 *)((char *)v23 + 2);
        if ( *((_BYTE *)v23 + 1) )
          v23 = (__int64 *)((char *)v23 + 1);
        if ( *(char *)v23 < 0 )
LABEL_34:
          LODWORD(v23) = (_DWORD)v23 + 1;
        v9 = v16;
        v21 = (_DWORD)v23 - (unsigned int)&v26 + 1;
        v10 = 0;
        goto LABEL_18;
      }
      if ( (_DWORD)v24 != -1 )
        v23 = (__int64 *)((char *)&v26 + 4);
      if ( *((_WORD *)v23 + 1) != 0xFFFF )
        v23 = (__int64 *)((char *)v23 + 2);
      if ( *((_BYTE *)v23 + 1) != 0xFF )
        v23 = (__int64 *)((char *)v23 + 1);
      if ( *(char *)v23 >= 0 )
        goto LABEL_34;
      v9 = v16;
      v21 = (_DWORD)v23 - (unsigned int)&v26 + 1;
      v10 = 0;
    }
LABEL_18:
    *v12++ = v22 + 16 * v21;
    if ( v22 )
    {
      do
      {
        *v12++ = v17;
        v17 >>= 8;
        --v22;
      }
      while ( v22 );
      v28 = v17;
    }
    if ( v21 )
    {
      do
      {
        *v12++ = v14;
        v14 >>= 8;
        --v21;
      }
      while ( v21 );
      v26 = v14;
    }
    if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(a2, &v31, v19, &v30, (LONGLONG *)v29, (PLONGLONG)v27) )
    {
      v32 = 0;
      NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a2, &v31, 0xFFFFFFFF, &v30, (LONGLONG *)v29, (PLONGLONG)v27);
      if ( !NextNtfsMcbEntry )
        continue;
    }
    NextNtfsMcbEntry = 1;
    goto LABEL_2;
  }
  *v12 = 0;
  result = v10;
  *a4 = v6 - 1;
  return result;
}
