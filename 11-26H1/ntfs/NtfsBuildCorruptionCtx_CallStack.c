/*
 * XREFs of NtfsBuildCorruptionCtx_CallStack @ 0x140262204
 * Callers:
 *     NtfsAttachCorruption_BadClusters @ 0x1400C8BB4 (NtfsAttachCorruption_BadClusters.c)
 *     NtfsAttachCorruption_IndexCycle @ 0x1400C8DCC (NtfsAttachCorruption_IndexCycle.c)
 *     NtfsAttachCorruption_IndexSort @ 0x1400C8FD0 (NtfsAttachCorruption_IndexSort.c)
 *     NtfsForceFullChkdsk @ 0x1400C9F04 (NtfsForceFullChkdsk.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140133548 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     NtfsForceProactiveScan @ 0x140262164 (NtfsForceProactiveScan.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x14026E128 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_IndexSubtree @ 0x14026E32C (NtfsAttachCorruption_IndexSubtree.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x140270BB8 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsAttachCorruption_IndexOrder @ 0x14027C908 (NtfsAttachCorruption_IndexOrder.c)
 *     NtfsAttachCorruption_Connect @ 0x14028DACC (NtfsAttachCorruption_Connect.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupModuleForAddress @ 0x14025BC0C (NtfsLookupModuleForAddress.c)
 *     NtfsResizeCorruptionBuffer @ 0x14027E0AC (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionCtx_CallStack(__int64 *a1, __int64 a2, int a3)
{
  char v6; // r14
  __int64 v7; // rsi
  int v8; // r13d
  PVOID *PoolWithTag; // rax
  PVOID *v10; // rdi
  int v11; // ebx
  _WORD *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r14
  __int64 v17; // r13
  __int64 v18; // rax
  __int64 v19; // r14
  USHORT v20; // ax
  unsigned int v21; // eax
  unsigned int v22; // r13d
  __int64 v23; // rdx
  __int64 v24; // rax
  char *v25; // r15
  int v26; // eax
  __int64 v27; // rcx
  __int64 v29; // [rsp+28h] [rbp-A0h]
  unsigned int v30; // [rsp+48h] [rbp-80h]
  PVOID *v31; // [rsp+50h] [rbp-78h]
  int v32; // [rsp+58h] [rbp-70h] BYREF
  int v33; // [rsp+5Ch] [rbp-6Ch]
  __int64 v34; // [rsp+60h] [rbp-68h]
  int v35; // [rsp+68h] [rbp-60h]
  __int64 v36; // [rsp+70h] [rbp-58h]
  __int64 v37; // [rsp+78h] [rbp-50h]
  _STRING v38; // [rsp+80h] [rbp-48h] BYREF
  __int64 v39; // [rsp+90h] [rbp-38h]
  char *v40; // [rsp+98h] [rbp-30h]
  USHORT v41; // [rsp+E8h] [rbp+20h]
  int v42; // [rsp+F0h] [rbp+28h]

  v38 = 0LL;
  v32 = 0;
  v33 = 0;
  v6 = 0;
  v34 = *a1;
  v7 = v34;
  RtlInitAnsiString(&v38, 0LL);
  v8 = *(_DWORD *)(v34 + 4);
  v42 = v8;
  v33 = v8;
  PoolWithTag = (PVOID *)ExAllocatePoolWithTag(PoolType, 0x200uLL, 0x6346744Eu);
  v10 = PoolWithTag;
  v31 = PoolWithTag;
  if ( PoolWithTag )
  {
    v6 = 1;
    v41 = RtlCaptureStackBackTrace(a3 + 1, 0x40u, PoolWithTag, 0LL);
    v36 = *(unsigned int *)(v34 + 4);
    v12 = (_WORD *)(v36 + v34);
    v37 = v36 + v34;
    v11 = NtfsResizeCorruptionBuffer(a1, (unsigned int)(v36 + 4));
    if ( v11 >= 0 )
    {
      v13 = *a1;
      v14 = v34;
      v15 = v36 + v34;
      v16 = v36 + v34;
      v17 = v36 + v34;
      if ( *a1 != v34 )
      {
        v7 = *a1;
        v34 = *a1;
        v12 = (_WORD *)(v13 + v36);
        v37 = v13 + v36;
        v14 = v13;
        v15 = v13 + v36;
        v16 = v13 + v36;
        v17 = v13 + v36;
      }
      *(_DWORD *)(v14 + 4) = v36 + 4;
      *v12 = 0;
      *(_WORD *)(v15 + 2) = 4;
      v30 = (_DWORD)v12 - v7 + 14;
      v11 = NtfsResizeCorruptionBuffer(a1, v30);
      if ( v11 >= 0 )
      {
        v18 = *a1;
        if ( *a1 != v7 )
        {
          v7 = *a1;
          v34 = *a1;
          v12 = (_WORD *)(v18 + v36);
          v37 = v18 + v36;
          v16 = v18 + v36;
          v17 = v18 + v36;
        }
        *(_DWORD *)(v7 + 4) = v30;
        *(_WORD *)(v16 + 2) = 14;
        v19 = v17 + 4;
        v39 = v17 + 4;
        *(_WORD *)(v17 + 4) = WORD1(a2);
        *(_WORD *)(v17 + 6) = a2;
        *(_DWORD *)(v17 + 8) = HIDWORD(a2);
        *(_WORD *)(v17 + 12) = 0;
        v20 = v41;
        if ( v41 )
        {
          while ( *(_WORD *)(v19 + 8) < v20 )
          {
            v21 = (unsigned __int16)v12[1] + 290;
            if ( v21 > 0xFFFF )
            {
              v11 = -1073740761;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000427, 0x4215D0u);
              break;
            }
            v22 = v21 - v7 + (_DWORD)v12;
            v11 = NtfsResizeCorruptionBuffer(a1, v22);
            if ( v11 < 0 )
              break;
            v24 = *a1;
            if ( *a1 != v7 )
            {
              v7 = *a1;
              v34 = *a1;
              v12 = (_WORD *)(v24 + v36);
              v37 = v24 + v36;
              v19 = v24 + v36 + 4;
              v39 = v19;
            }
            v25 = (char *)v12 + (unsigned __int16)v12[1];
            v40 = v25;
            *(_WORD *)v25 = 0;
            if ( (int)NtfsLookupModuleForAddress((__int64)v31[*(unsigned __int16 *)(v19 + 8)], v23, 0LL, &v38, &v32) < 0 )
            {
              v26 = _snprintf_s(v25 + 2, (unsigned int)v7 + v22 - (_DWORD)v25 - 2, 0xFFFFFFFFFFFFFFFFuLL, "0x%p", 0LL);
            }
            else
            {
              LODWORD(v29) = v32;
              v26 = _snprintf_s(
                      v25 + 2,
                      (unsigned int)v7 + v22 - (_DWORD)v25 - 2,
                      0xFFFFFFFFFFFFFFFFuLL,
                      "%Z+0x%lx",
                      &v38,
                      v29);
            }
            v35 = v26;
            if ( v26 < 0 )
            {
              v11 = -2147483643;
              break;
            }
            *(_WORD *)v25 += v26;
            v27 = *(unsigned __int16 *)v25;
            v40 = &v25[v27 + 2];
            LODWORD(v27) = v27 - (_DWORD)v12;
            *(_DWORD *)(v7 + 4) = (_DWORD)v12 + (_DWORD)v25 + v27 + 2 - v7;
            v12[1] = (_WORD)v25 + v27 + 2;
            ++*(_WORD *)(v19 + 8);
            v20 = v41;
          }
        }
      }
      v8 = v42;
      v6 = 1;
    }
    v10 = v31;
  }
  else
  {
    v11 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x421562u);
  }
  if ( v38.Buffer )
    ExFreePoolWithTag(v38.Buffer, 0);
  if ( v6 )
    ExFreePoolWithTag(v10, 0);
  if ( v11 < 0 )
    *(_DWORD *)(v7 + 4) = v8;
  return (unsigned int)v11;
}
