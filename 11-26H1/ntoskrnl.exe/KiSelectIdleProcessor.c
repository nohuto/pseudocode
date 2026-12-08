/*
 * XREFs of KiSelectIdleProcessor
 * Callers:
 *     KiChooseTargetProcessor
 * Callees:
 *     __security_check_cookie
 *     KiFindRankBiasedIdleSmtSet
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateTotalCyclesCurrentThread
 *     memset_0
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall KiSelectIdleProcessor(
        struct _KAFFINITY_EX *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char *a6)
{
  __int64 v6; // rbp
  __int64 v11; // rax
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rbx
  __int64 v15; // rcx
  char v16; // al
  __int64 v17; // rdx
  unsigned __int8 v18; // r10
  unsigned __int8 i; // cl
  unsigned __int8 v20; // r9
  unsigned __int64 v21; // rax
  char v22; // cl
  unsigned __int64 v23; // rax
  int v24; // edx
  __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // r9
  __int64 v30; // rax
  unsigned __int64 v31; // rcx
  char v32; // r8
  char v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rcx
  unsigned __int64 v37; // rsi
  __int64 v38; // r15
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned int v41; // ecx
  unsigned int v42; // eax
  signed __int32 v43; // eax
  signed __int32 v44; // ett
  char RankBiasedIdleSmtSet; // al
  unsigned __int64 v46; // [rsp+20h] [rbp-98h] BYREF
  _BYTE Destination[64]; // [rsp+30h] [rbp-88h] BYREF

  v6 = a5;
  if ( a5 )
  {
    goto LABEL_2;
  }
  v26 = *(unsigned __int16 *)(a4 + 136);
  if ( (unsigned __int16)v26 >= a1->Count )
  {
    v27 = 0LL;
  }
  else
  {
    v27 = a1->Bitmap[v26];
  }
  v28 = *(_QWORD *)(a4 + 128);
  v29 = v27 & v28;
  if ( (v27 & v28) != 0 )
  {
    v30 = *(_QWORD *)(a3 + 192);
    LODWORD(v46) = 0;
    _BitScanForward64(&v31, *(_QWORD *)(v30 + 128));
    _BitScanForward64((unsigned __int64 *)&v30, v28);
    v32 = *(_BYTE *)(a3 + 209) - v31;
    LODWORD(v46) = 0;
    v33 = (v30 + v32) & 0x3F;
    _BitScanForward64(&v31, __ROR8__(v29, v33));
    v6 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + 64 * (_DWORD)v26 + ((v33 + (_BYTE)v31) & 0x3Fu))];
LABEL_2:
    memset_0(Destination, 0, sizeof(Destination));
    v11 = *(unsigned __int16 *)(a4 + 136);
    if ( (unsigned __int16)v11 >= a1->Count )
    {
      v12 = 0LL;
    }
    else
    {
      v12 = a1->Bitmap[v11];
    }
    v13 = *(_QWORD *)(a4 + 8);
    v14 = v13 & *(_QWORD *)(a4 + 8LL * *((int *)a6 + 1) + 16) & v12;
    v46 = v14;
    if ( v14 )
    {
      if ( (*(_BYTE *)(a4 + 184) & 1) == 0 )
      {
        goto LABEL_10;
      }
      if ( *a6 )
      {
        RankBiasedIdleSmtSet = KiFindRankBiasedIdleSmtSet(a4, &v46);
        v14 = v46;
        if ( RankBiasedIdleSmtSet )
        {
          goto LABEL_10;
        }
      }
      v15 = *(_QWORD *)(a4 + 24);
      v16 = *a6;
      if ( (v15 & v14) != 0 )
      {
        if ( !v16 || (unsigned int)__popcnt(v13) >= KiPerfIsoEnabled )
        {
          v14 &= v15;
LABEL_10:
          if ( (*(_BYTE *)(a4 + 184) & 4) != 0 )
          {
            RtlCopyVolatileMemory(Destination, (const volatile void *)(a4 + 576), 0x40uLL);
            v17 = 0LL;
            v18 = -1;
            for ( i = 0; i < 0x40u; ++i )
            {
              if ( ((1LL << i) & v14) != 0 )
              {
                v20 = Destination[i];
                if ( v20 == v18 )
                {
                  v17 |= 1LL << i;
                }
                else if ( v20 < v18 )
                {
                  v18 = Destination[i];
                  v17 = 1LL << i;
                }
              }
            }
            v14 = v17;
          }
          if ( (v14 & *(_QWORD *)(v6 + 200)) == 0 )
          {
            v21 = *(_QWORD *)(v6 + 36640) & v14;
            if ( v21 || (v21 = *(_QWORD *)(v6 + 36664) & v14) != 0 )
            {
              v14 = v21;
            }
            else if ( (KiCacheAwareScheduling & 1) != 0 && (*(_QWORD *)(v6 + 36656) & v14) != 0 )
            {
              v14 &= *(_QWORD *)(v6 + 36656);
            }
            v22 = *(_BYTE *)(v6 + 209);
            _BitScanForward64(&v23, __ROR8__(v14, v22));
            v24 = *(unsigned __int8 *)(v6 + 208) << 6;
            LODWORD(v46) = 0;
            return KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (((_BYTE)v23 + v22) & 0x3Fu) + v24)];
          }
          return v6;
        }
      }
      else if ( !v16 )
      {
        v34 = *(_QWORD *)(a2 + 192);
        if ( v34 == a4 )
        {
          v35 = *(_QWORD *)(v34 + 16);
          v37 = v14 & *(_QWORD *)(a2 + 36640) & ~*(_QWORD *)(a2 + 200);
          if ( v37 )
          {
            v36 = *(_QWORD *)(a2 + 36640) & ~*(_QWORD *)(a2 + 200);
            if ( (v14 & v35 & v36) == v36 && (*(_BYTE *)(a2 + 14652) & 1) == 0 && !*(_DWORD *)(a2 + 33880) )
            {
              v38 = *(_QWORD *)(a2 + 8);
              if ( !*(_BYTE *)(a2 + 32) )
              {
                _disable();
                KiUpdateTotalCyclesCurrentThread((struct _KPRCB *)a2, *(_QWORD *)(a2 + 8), 0LL);
                CurrentPrcb = KeGetCurrentPrcb();
                SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
                if ( SchedulerAssist )
                {
                  _m_prefetchw(SchedulerAssist);
                  v43 = *SchedulerAssist;
                  do
                  {
                    v44 = v43;
                    v43 = _InterlockedCompareExchange(SchedulerAssist, v43 & 0xFFDFFFFF, v43);
                  }
                  while ( v44 != v43 );
                  if ( (v43 & 0x200000) != 0 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                  }
                }
                _enable();
              }
              v41 = *(_DWORD *)(v38 + 80);
              v42 = *(_DWORD *)(v38 + 84);
              if ( v41 >= v42 || v42 - v41 < KiShortExecutionCycles )
              {
                v14 = v37;
              }
            }
          }
        }
        goto LABEL_10;
      }
    }
    return 0LL;
  }
  return 0LL;
}
