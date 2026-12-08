/*
 * XREFs of KiTryLocalThreadSchedule
 * Callers:
 *     KiChooseTargetProcessor
 * Callees:
 *     KiFindRankBiasedIdleSmtSet
 *     KiQueryDpcRuntimeHistory
 *     KiReduceByEffectiveIdleSmtSet
 */

__int64 __fastcall KiTryLocalThreadSchedule(__int64 a1, __int64 a2, __int64 a3, struct _KAFFINITY_EX *a4, __int64 a5)
{
  bool v6; // zf
  __int64 v9; // rbp
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r15
  char *v13; // r14
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rax
  int v16; // ecx
  int v17; // r8d
  int v18; // edx
  unsigned __int64 v19; // rcx
  __int64 v20; // rcx
  char v21; // al
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rax
  unsigned __int64 v25[7]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v26; // [rsp+60h] [rbp+8h] BYREF

  v6 = (*(_BYTE *)(a1 + 14652) & 1) == 0;
  v25[0] = 0LL;
  if ( v6 || *(_BYTE *)(a3 + 643) != 15 && *(_DWORD *)(a3 + 84) >= (unsigned int)KiShortExecutionCycles )
  {
    return 0LL;
  }
  v9 = *(_QWORD *)(a1 + 192);
  v10 = *(unsigned __int16 *)(v9 + 136);
  v11 = (unsigned __int16)v10 >= a4->Count ? 0LL : a4->Bitmap[v10];
  v12 = *(_QWORD *)(v9 + 8);
  v13 = (char *)a5;
  v14 = v12 & v11 & *(_QWORD *)(v9 + 8LL * *(int *)(a5 + 4) + 16);
  v26 = v14;
  if ( !v14 )
  {
    return 0LL;
  }
  v15 = *(_QWORD *)(a1 + 36656) & v14;
  if ( v15 )
  {
    v14 &= *(_QWORD *)(a1 + 36656);
    v26 = v15;
  }
  else
  {
    v15 = v14;
  }
  if ( KiDispatchInterruptCost != -1
    && *(_QWORD *)(a1 + 14496)
    && (v15 & *(_QWORD *)(a1 + 200)) != 0
    && !*(_DWORD *)(a1 + 14552)
    && (*(_WORD *)(a1 + 14652) & 0xFFDF) == 1 )
  {
    v22 = *(_QWORD *)(a1 + 14504);
    if ( v22 == -1LL )
    {
      if ( !KiQueryDpcRuntimeHistory(a1, *(_QWORD *)(a1 + 14496), v25) )
      {
        *(_QWORD *)(a1 + 14504) = -2LL;
        goto LABEL_13;
      }
      v22 = v25[0];
      *(_QWORD *)(a1 + 14504) = v25[0];
    }
    if ( v22 != -2LL )
    {
      v23 = __rdtsc();
      v24 = (((unsigned __int64)HIDWORD(v23) << 32) | (unsigned int)v23) - *(_QWORD *)(a1 + 14512);
      if ( v22 < v24 || v22 - v24 < KiDispatchInterruptCost )
      {
        return a1;
      }
    }
  }
LABEL_13:
  if ( (*(_BYTE *)(v9 + 184) & 1) == 0 )
  {
    goto LABEL_14;
  }
  if ( *v13 )
  {
    if ( KiFindRankBiasedIdleSmtSet(v9, &v26) )
    {
      goto LABEL_37;
    }
    v14 = v26;
  }
  v20 = *(_QWORD *)(v9 + 24);
  v21 = *v13;
  if ( (v20 & v14) != 0 )
  {
    if ( !v21 || (unsigned int)__popcnt(v12) >= KiPerfIsoEnabled )
    {
      v14 &= v20;
LABEL_14:
      if ( (v14 & ~*(_QWORD *)(a1 + 36640)) != 0 )
      {
        v14 &= ~*(_QWORD *)(a1 + 36640);
      }
      goto LABEL_16;
    }
    return 0LL;
  }
  if ( v21 )
  {
    return 0LL;
  }
  if ( !KiReduceByEffectiveIdleSmtSet(a1, &v26) )
  {
    v14 = v26;
    goto LABEL_14;
  }
LABEL_37:
  v14 = v26;
LABEL_16:
  v16 = *(unsigned __int8 *)(a1 + 208);
  v17 = *(_DWORD *)(a1 + 36628);
  if ( *(_BYTE *)(a2 + 208) == (_BYTE)v16 && (*(_QWORD *)(a1 + 36648) & *(_QWORD *)(a2 + 200)) != 0LL )
  {
    LOBYTE(v17) = *(_BYTE *)(a2 + 209);
  }
  v18 = v16 << 6;
  _BitScanForward64(&v19, __ROR8__(v14, v17));
  return KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (((_BYTE)v17 + (_BYTE)v19) & 0x3Fu) + v18)];
}
