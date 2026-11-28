/*
 * XREFs of NtfsGetSizeForMappingPairs @ 0x14019D230
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAttributeAllocation @ 0x14019B2D8 (NtfsDeleteAttributeAllocation.c)
 *     NtfsMergeFileRecords @ 0x14019B6C4 (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x14019C48C (NtfsRedoAttribute.c)
 *     NtfsCreateAttributeWithAllocation @ 0x14019C730 (NtfsCreateAttributeWithAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x140238340 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x14001D4C0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 */

__int64 __fastcall NtfsGetSizeForMappingPairs(LONGLONG a1, unsigned int a2, __int64 a3, __int64 *a4, __int64 *a5)
{
  char v6; // r14
  int v8; // ebx
  int v9; // r12d
  __int64 v10; // rdi
  char NextNtfsMcbEntry; // al
  LONGLONG v12; // r15
  ULONG v13; // edx
  __int64 v14; // r8
  __int64 v15; // rsi
  __int64 v16; // r11
  char v17; // r9
  __int64 *v18; // rax
  __int64 *v19; // rcx
  unsigned __int64 v20; // r10
  __int64 v21; // rax
  __int64 v22; // rax
  ULONG v24; // [rsp+50h] [rbp-31h] BYREF
  __int64 v25; // [rsp+58h] [rbp-29h] BYREF
  int v26[2]; // [rsp+60h] [rbp-21h] BYREF
  int v27[2]; // [rsp+68h] [rbp-19h] BYREF
  LONGLONG v28; // [rsp+70h] [rbp-11h] BYREF
  __int64 v29; // [rsp+78h] [rbp-9h] BYREF
  __int64 v30; // [rsp+80h] [rbp-1h]
  __int64 v31; // [rsp+88h] [rbp+7h]
  __int64 v32; // [rsp+90h] [rbp+Fh]
  __int64 v33; // [rsp+98h] [rbp+17h]

  v28 = a3;
  v6 = 0;
  *(_QWORD *)v27 = 0LL;
  *(_QWORD *)v26 = 0LL;
  v32 = 0LL;
  v29 = 0LL;
  v8 = 0;
  v24 = 0;
  v9 = 0;
  v30 = 0x7FFFFFFFFFFFFFFFLL;
  v10 = 0x7FFFFFFFFFFFFFFELL;
  v31 = 0LL;
  if ( a4 )
    v10 = *a4;
  NextNtfsMcbEntry = NtfsLookupNtfsMcbEntryWithSyncFlag(a1, a3, (LONGLONG *)v27, (LONGLONG *)v26, 0LL, 0LL, &v29, &v24);
  v12 = a3;
  v33 = 0xFFFFFFFFLL;
LABEL_4:
  v13 = v24;
LABEL_5:
  v14 = v28;
  v15 = *(_QWORD *)v27;
  v16 = *(_QWORD *)v26;
  while ( 1 )
  {
    if ( NextNtfsMcbEntry )
    {
      if ( !v6 && v15 != -1 )
      {
        if ( a3 + 0xFFFFFFFFLL > v10 )
          goto LABEL_49;
        if ( v14 < 0xFFFFFFFFLL )
        {
          v10 = a3 + 4294967294LL;
LABEL_49:
          v6 = 1;
          goto LABEL_8;
        }
        v10 = v14 - 1;
        v6 = 1;
      }
    }
    else
    {
      if ( !a4 )
      {
        v14 = v30;
        goto LABEL_52;
      }
      v28 = v12;
      v15 = -1LL;
      v16 = v10 - v12 + 1;
      *(_QWORD *)v27 = -1LL;
      v13 = -1;
      *(_QWORD *)v26 = v16;
      v14 = v12;
      v24 = -1;
    }
LABEL_8:
    if ( v14 > v10 )
      break;
    if ( v16 + v14 > v10 )
    {
      v30 = v10 + 1;
      v22 = v14 + v16 - (v10 + 1);
      v16 = v10 + 1 - v14;
      v32 = v22;
      *(_QWORD *)v26 = v16;
      v17 = 1;
    }
    else
    {
      v24 = ++v13;
      v17 = 0;
    }
    v12 = v16 + v14;
    v18 = &v25;
    v25 = v16;
    if ( HIDWORD(v16) )
      v18 = (__int64 *)((char *)&v25 + 4);
    if ( *((_WORD *)v18 + 1) )
      v18 = (__int64 *)((char *)v18 + 2);
    if ( *((_BYTE *)v18 + 1) )
      v18 = (__int64 *)((char *)v18 + 1);
    if ( *(char *)v18 < 0 )
      LODWORD(v18) = (_DWORD)v18 + 1;
    v8 += (_DWORD)v18 - (unsigned int)&v25 + 2;
    if ( v15 != -1 )
    {
      v19 = &v25;
      v25 = v15 - v31;
      v20 = (unsigned __int64)(v15 - v31) >> 32;
      if ( v15 - v31 < 0 )
      {
        if ( (_DWORD)v20 != (_DWORD)v33 )
          v19 = (__int64 *)((char *)&v25 + 4);
        if ( *((_WORD *)v19 + 1) != 0xFFFF )
          v19 = (__int64 *)((char *)v19 + 2);
        if ( *((_BYTE *)v19 + 1) != 0xFF )
          v19 = (__int64 *)((char *)v19 + 1);
        if ( *(char *)v19 >= 0 )
LABEL_32:
          LODWORD(v19) = (_DWORD)v19 + 1;
      }
      else
      {
        if ( (_DWORD)v20 )
          v19 = (__int64 *)((char *)&v25 + 4);
        if ( *((_WORD *)v19 + 1) )
          v19 = (__int64 *)((char *)v19 + 2);
        if ( *((_BYTE *)v19 + 1) )
          v19 = (__int64 *)((char *)v19 + 1);
        if ( *(char *)v19 < 0 )
          goto LABEL_32;
      }
      v31 = v15;
      v8 += (_DWORD)v19 - (unsigned int)&v25 + 1;
      if ( !v6 )
      {
        v21 = a3 + 4294967294LL;
        v6 = 1;
        if ( a3 + 4294967294LL >= v10 )
          v21 = v10;
        v10 = v21;
      }
    }
    if ( v8 + 1 > a2 )
    {
      v8 = v9;
      goto LABEL_52;
    }
    v9 = v8;
    if ( !v17 )
    {
      if ( (unsigned __int8)NtfsGetNextNtfsMcbEntry(a1, &v29, v13, &v28, (LONGLONG *)v27, (PLONGLONG)v26)
        || (v24 = 0,
            (NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a1, &v29, 0xFFFFFFFF, &v28, (LONGLONG *)v27, (PLONGLONG)v26)) != 0) )
      {
        NextNtfsMcbEntry = 1;
        goto LABEL_4;
      }
      v13 = -1;
      v24 = -1;
      goto LABEL_5;
    }
    v15 += v16;
    v28 = v16 + v14;
    v16 = v32;
    v14 = v12;
    *(_QWORD *)v26 = v32;
    NextNtfsMcbEntry = 1;
    *(_QWORD *)v27 = v15;
  }
  v14 = v30;
  if ( v30 == 0x7FFFFFFFFFFFFFFFLL )
    v14 = v10 + 1;
LABEL_52:
  *a5 = v14;
  return (unsigned int)(v8 + 1);
}
