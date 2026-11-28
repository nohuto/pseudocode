/*
 * XREFs of NtfsInitializeMftZone @ 0x1C00FBFD0
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00B6740 (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateClusters @ 0x1C00B8CAC (NtfsDeallocateClusters.c)
 *     NtfsInitializeClusterAllocation @ 0x1C0129FA8 (NtfsInitializeClusterAllocation.c)
 * Callees:
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0005B14 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsFindFreeBitmapRun @ 0x1C0091410 (NtfsFindFreeBitmapRun.c)
 *     NtfsRemoveCachedLcn @ 0x1C00B894C (NtfsRemoveCachedLcn.c)
 *     NtfsLookupCachedLcn @ 0x1C00FC2E4 (NtfsLookupCachedLcn.c)
 *     NtfsLookupCachedLcnByLength @ 0x1C00FC44C (NtfsLookupCachedLcnByLength.c)
 */

LONGLONG __fastcall NtfsInitializeMftZone(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v7; // rbx
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rbx
  int v12; // ecx
  LONGLONG v13; // rsi
  __int64 v14; // rax
  signed __int64 v15; // rcx
  signed __int64 v16; // rax
  __int64 v17; // r9
  int v19; // r9d
  LONGLONG v20[2]; // [rsp+40h] [rbp-10h] BYREF
  LONGLONG v21; // [rsp+88h] [rbp+38h] BYREF
  LONGLONG v22; // [rsp+90h] [rbp+40h] BYREF
  __int64 v23; // [rsp+98h] [rbp+48h] BYREF

  v2 = *(_QWORD *)(a2 + 280);
  v3 = *(unsigned int *)(a2 + 340);
  v4 = v2 >> 4;
  v21 = 0LL;
  if ( (v2 >> 4) * v3 > 209715200 )
    v4 = 0xC800000 / (unsigned int)v3;
  v7 = v2 >> 3;
  if ( v7 * v3 > 209715200 )
    v7 = 0xC800000 / (unsigned int)v3;
  v8 = *(_QWORD *)(a2 + 48);
  v9 = (unsigned int)NtfsMftZoneMultiplier * v7;
  v10 = *(__int64 *)(v8 + 24) >> *(_BYTE *)(a2 + 472);
  if ( v9 > v10 + v4 )
    v11 = v9 - v10;
  else
    v11 = v4;
  NtfsLookupLastNtfsMcbEntry(v8 + 384, v20, &v22);
  if ( (unsigned __int8)NtfsLookupCachedLcn(v12, a2, ++v22, (unsigned int)&v21, (__int64)&v23, 0LL) )
    goto LABEL_8;
  if ( !*(_WORD *)(a2 + 4958) )
  {
    v13 = v22;
    goto LABEL_12;
  }
  NtfsFindFreeBitmapRun(a1, (_QWORD *)a2, v11, v22, 1, 1, &v21, &v23);
  v13 = v21;
  if ( v21 != v22 )
  {
    LOBYTE(v19) = 1;
    v23 = v11;
    NtfsLookupCachedLcnByLength((unsigned int)&v21, a2, v11, v19, v22, (__int64)&v21, (__int64)&v23, 0LL);
LABEL_8:
    v13 = v21;
  }
  v14 = v23;
  if ( v23 > v11 )
    v14 = v11;
  v11 = v14;
LABEL_12:
  v15 = *(_QWORD *)(a2 + 280);
  v16 = (v11 + v13 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(a2 + 1496) = v13 & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(a2 + 1504) = v16;
  if ( v16 > v15 )
    *(_QWORD *)(a2 + 1504) = (v15 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
  v17 = *(_QWORD *)(a2 + 1504);
  *(_DWORD *)(a2 + 4) &= ~0x4000u;
  NtfsRemoveCachedLcn(a1, a2, v13 & 0xFFFFFFFFFFFFFFE0uLL, v17 - (v13 & 0xFFFFFFFFFFFFFFE0uLL));
  return v13;
}
