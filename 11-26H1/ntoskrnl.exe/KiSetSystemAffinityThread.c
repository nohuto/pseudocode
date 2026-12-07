/*
 * XREFs of KiSetSystemAffinityThread
 * Callers:
 *     HalpTimerStallExecutionProcessor
 *     KeRevertToUserGroupAffinityThread
 *     KeRevertToUserMultipleGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     KeSetSystemMultipleGroupAffinityThread
 *     KeStallExecutionProcessor
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     EtwTraceIdealProcessor
 *     EtwTraceThreadAffinity
 *     KeFindNextProcessorIndexEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckPrcbAffinityEx
 *     KiComputeThreadAffinity
 *     KiRescheduleThreadAfterAffinityChange
 *     KiUpdateNodeAffinitizedFlag
 *     memset_0
 */

void __fastcall KiSetSystemAffinityThread(
        __int64 a1,
        struct _KPRCB *CurrentPrcb,
        struct _KAFFINITY_EX *a3,
        __int64 a4,
        unsigned int a5,
        __int64 *a6)
{
  __int64 v6; // rsi
  __int64 v7; // r13
  __int64 v12; // rdi
  unsigned __int16 *v13; // r14
  _WORD *v14; // rcx
  __int64 v15; // rdx
  unsigned __int64 v16; // r8
  __int64 v17; // rdx
  BOOL v18; // ecx
  _WORD *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // edi
  int v23; // edx
  __int64 v24; // r8
  unsigned __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rcx
  struct _KPRCB *v30; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v31[2]; // [rsp+38h] [rbp-70h] BYREF
  __int128 v32; // [rsp+48h] [rbp-60h]

  v6 = a5;
  v7 = *(unsigned int *)(a1 + 588);
  v31[0] = 0LL;
  v32 = 0LL;
  if ( a5 != 2048 )
  {
LABEL_2:
    v12 = KiProcessorBlock[v6];
    goto LABEL_3;
  }
  v12 = KiProcessorBlock[v7];
  LODWORD(v6) = v7;
  if ( a3 )
  {
    if ( !KiCheckPrcbAffinityEx(a3, v12) )
    {
      v26 = *(_QWORD *)(v12 + 192);
      v27 = *(unsigned __int16 *)(v26 + 136);
      if ( (unsigned __int16)v27 >= a3->Count )
      {
        v28 = 0LL;
      }
      else
      {
        v28 = a3->Bitmap[v27];
      }
      v29 = *(_QWORD *)(v26 + 128) & v28;
      if ( v29 )
      {
        _BitScanReverse64(&v29, v29);
        LODWORD(v6) = *((_DWORD *)qword_140F27D28 + (unsigned int)(((_DWORD)v27 << 6) + v29));
      }
      else
      {
        LODWORD(v6) = KeFindNextProcessorIndexEx(&a3->Count, v7);
      }
      v12 = KiProcessorBlock[(unsigned int)v6];
    }
  }
  else
  {
    v23 = *(unsigned __int16 *)(a4 + 8);
    if ( *(unsigned __int8 *)(v12 + 208) != (_WORD)v23 || (*(_QWORD *)(v12 + 200) & *(_QWORD *)a4) == 0LL )
    {
      v24 = *(_QWORD *)(v12 + 192);
      v25 = *(_QWORD *)a4;
      if ( *(_WORD *)(v24 + 136) == (_WORD)v23 && (*(_QWORD *)(v24 + 128) & v25) != 0 )
      {
        v25 &= *(_QWORD *)(v24 + 128);
      }
      _BitScanReverse64(&v25, v25);
      v6 = *((unsigned int *)qword_140F27D28 + (unsigned int)((v23 << 6) + v25));
      goto LABEL_2;
    }
  }
LABEL_3:
  if ( !CurrentPrcb )
  {
    CurrentPrcb = KeGetCurrentPrcb();
  }
  v30 = CurrentPrcb;
  v31[1] = 0LL;
  KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 1, v31);
  v13 = *(unsigned __int16 **)(a1 + 576);
  if ( a3 )
  {
    RtlpCopyAffinityEx(*(struct _KAFFINITY_EX **)(a1 + 576), v13[1], a3);
  }
  else
  {
    memset_0(v13 + 4, 0, 8LL * *v13);
    *v13 = 1;
    v14 = *(_WORD **)(a1 + 576);
    v15 = *(unsigned __int16 *)(a4 + 8);
    v16 = *(_QWORD *)a4;
    if ( *v14 > (unsigned __int16)v15 )
    {
LABEL_7:
      *(_QWORD *)&v14[4 * v15 + 4] |= v16;
      goto LABEL_8;
    }
    if ( v14[1] > (unsigned __int16)v15 )
    {
      *v14 = v15 + 1;
      goto LABEL_7;
    }
  }
LABEL_8:
  *(_WORD *)(a1 + 584) = *(unsigned __int8 *)(v12 + 208);
  *(_DWORD *)(a1 + 588) = v6;
  if ( !(unsigned int)KiComputeThreadAffinity(a1) )
  {
    v17 = *(_QWORD *)(v12 + 36608);
    v18 = 0;
    if ( v17 )
    {
      v19 = *(_WORD **)(a1 + 576);
      v20 = *(unsigned __int8 *)(v12 + 208);
      if ( (unsigned __int16)v20 >= *v19 )
      {
        v21 = 0LL;
      }
      else
      {
        v21 = *(_QWORD *)&v19[4 * v20 + 4];
      }
      v18 = (v21 & v17) == v17;
    }
    if ( v18 != ((*(_DWORD *)(a1 + 120) >> 13) & 1) )
    {
      _InterlockedXor((volatile signed __int32 *)(a1 + 120), 0x2000u);
    }
    KiUpdateNodeAffinitizedFlag(a1);
  }
  v22 = *(_DWORD *)(a1 + 588);
  KiRescheduleThreadAfterAffinityChange(a1, 2, (__int64)&v30, a6);
  if ( (WORD2(PerfGlobalGroupMask) & 0x1000) != 0 )
  {
    EtwTraceThreadAffinity(
      a1,
      *(_WORD *)(a1 + 584),
      (*(_DWORD *)(a1 + 116) & 8) != 0,
      0,
      *(unsigned __int16 **)(a1 + 576),
      0x536u);
  }
  if ( (xmmword_140FC1C10 & 0x8000000) != 0 )
  {
    EtwTraceIdealProcessor(a1, 0x546u, v7, v22);
  }
}
