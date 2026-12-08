/*
 * XREFs of HalpTimerStallExecutionProcessor
 * Callers:
 *     HalpTimerMeasureFrequencies
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     KeRevertToUserGroupAffinityThread
 *     KeYieldProcessorEx
 *     KiCpuPartitionCheckAffinitization
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetSystemAffinityThread
 */

void __fastcall HalpTimerStallExecutionProcessor(__int64 a1, __int64 a2, char a3)
{
  int v3; // eax
  _GROUP_AFFINITY v7; // xmm6
  unsigned int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // r14
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rbp
  __int64 CurrentThread; // rdi
  int v15; // eax
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  unsigned int v18; // r8d
  __int64 v19; // r12
  __int64 v20; // rdi
  unsigned __int64 v21; // rsi
  bool v22; // bp
  unsigned __int64 v23; // kr00_8
  __int64 v24; // r15
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rax
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rcx
  unsigned int i; // eax
  int v31; // ecx
  unsigned int v32; // r8d
  __int64 v33; // rcx
  _WORD *v34; // r8
  __int64 v35; // rdx
  _WORD *v36; // r8
  char v37; // [rsp+30h] [rbp-98h]
  unsigned int v38[3]; // [rsp+34h] [rbp-94h] BYREF
  __int128 v39; // [rsp+40h] [rbp-88h] BYREF
  _GROUP_AFFINITY v40; // [rsp+50h] [rbp-78h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+60h] [rbp-68h] BYREF
  int v42; // [rsp+C0h] [rbp-8h]

  v3 = *(_DWORD *)(a1 + 224);
  v37 = 0;
  v40 = 0LL;
  PreviousAffinity = 0LL;
  if ( (v3 & 1) == 0
    || (unsigned int)KeNumberProcessors_0 < 2
    || KeGetCurrentIrql() >= 2u
    || (v42 & 0x200) == 0
    || (*(_DWORD *)(a1 + 184) & 0x20) != 0 )
  {
    goto LABEL_24;
  }
  v7 = 0LL;
  v37 = 1;
  v8 = *((_DWORD *)KiGlobalState + KeGetPcr()->Prcb.Number);
  v9 = 1LL << v8;
  *(_QWORD *)&v39 = 0LL;
  *(_QWORD *)&v40.Group = (unsigned __int16)(v8 >> 6);
  v40.Mask = 1LL << v8;
  if ( (unsigned __int16)(v8 >> 6) < KeActiveProcessors.Count
    && (v10 = (unsigned __int16)(v8 >> 6), (v9 & KeActiveProcessors.Bitmap[v10]) != 0) )
  {
    v11 = 1;
    v9 &= KeActiveProcessors.Bitmap[v10];
    v40.Mask = v9;
  }
  else
  {
    v11 = 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v9) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v9);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v38[0] = 0;
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(CurrentThread + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)v38);
    }
    while ( *(_QWORD *)(CurrentThread + 64) );
  }
  v15 = *(_DWORD *)(CurrentThread + 116);
  if ( (v15 & 8) == 0 )
  {
    *(_DWORD *)(CurrentThread + 116) = v15 | 8;
    goto LABEL_19;
  }
  v33 = *(_QWORD *)(CurrentThread + 1104);
  if ( !v33 )
  {
    v34 = *(_WORD **)(CurrentThread + 576);
    while ( (unsigned __int16)v33 < *v34 )
    {
      v35 = *(_QWORD *)&v34[4 * (unsigned __int16)v33 + 4];
      if ( v35 )
      {
        goto LABEL_58;
      }
      LOWORD(v33) = v33 + 1;
    }
    goto LABEL_19;
  }
  if ( *(_BYTE *)(v33 + 18) )
  {
    if ( *(_BYTE *)(v33 + 18) == 1 )
    {
      v36 = *(_WORD **)(CurrentThread + 576);
      LOWORD(v33) = 0;
      while ( (unsigned __int16)v33 < *v36 )
      {
        v35 = *(_QWORD *)&v36[4 * (unsigned __int16)v33 + 4];
        if ( v35 )
        {
LABEL_58:
          *((_QWORD *)&v39 + 1) = (unsigned __int16)v33;
          *(_QWORD *)&v39 = v35;
          v7 = (_GROUP_AFFINITY)v39;
          goto LABEL_19;
        }
        LOWORD(v33) = v33 + 1;
      }
      goto LABEL_19;
    }
    if ( *(_BYTE *)(v33 + 18) != 2 )
    {
      goto LABEL_19;
    }
  }
  if ( v11 )
  {
    *(_BYTE *)(v33 + 18) = 1;
    *(_QWORD *)&v39 = 0LL;
    goto LABEL_20;
  }
LABEL_19:
  *(_QWORD *)&v39 = 0LL;
  if ( !v11 )
  {
    *(_QWORD *)(CurrentThread + 64) = 0LL;
    goto LABEL_21;
  }
LABEL_20:
  KiSetSystemAffinityThread((struct _KTHREAD *)CurrentThread, CurrentPrcb, 0LL, &v40, 0x800u, (__int64 *)&v39);
LABEL_21:
  KiProcessDeferredReadyList(CurrentPrcb, (_QWORD **)&v39, CurrentIrql);
  PreviousAffinity = v7;
  KeGetCurrentIrql();
  if ( v11 && (WORD2(xmmword_140FC1C10) & 0x200) != 0 )
  {
    KiCpuPartitionCheckAffinitization(
      *(_KPROCESS **)(CurrentThread + 544),
      CurrentThread,
      *(struct _KAFFINITY_EX **)(CurrentThread + 576),
      1u);
  }
LABEL_24:
  if ( (*(_DWORD *)(a1 + 224) & 0x10000) != 0 )
  {
    v16 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 72) + *(_DWORD *)(a1 + 80) * KeGetPcr()->Prcb.Number);
  }
  else
  {
    v16 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 72));
  }
  v17 = __readcr2();
  __writecr2(v17);
  v18 = 0;
  v19 = 1LL << *(_DWORD *)(a1 + 220);
  v20 = 0LL;
  v21 = v16;
  v38[0] = 0;
  v22 = (KeFeatureBits2 & 0x800000) != 0
     && !qword_140FBC2A0
     && (*(_DWORD *)(a1 + 224) & 0x6000) == 0
     && *(_DWORD *)(a1 + 228) == 5;
  v23 = *(_QWORD *)(a1 + 192) * a2 + 9999999;
  v24 = v16;
  v25 = v23 / 0x989680;
  v26 = v23 / 0x989680 + v16 + 1;
  *(_QWORD *)&v39 = v23 / 0x989680 + v21 + 1;
  if ( v23 / 0x989680 != -1LL )
  {
    do
    {
      if ( a3 )
      {
        if ( v22 )
        {
          _ECX = 0;
          v25 = HIDWORD(v26);
          __asm { tpause  ecx }
        }
        else
        {
          v32 = v18 + 1;
          v38[0] = v32;
          if ( (v32 & dword_140FBC29C) != 0 || !qword_140FBC2A0 )
          {
            _mm_pause();
          }
          else
          {
            guard_dispatch_icall_no_overrides(v32);
          }
        }
      }
      else
      {
        for ( i = 0; i < 0xC8; ++i )
        {
          _mm_pause();
          v31 = i * HalpGlobalVolatile;
          HalpGlobalVolatile = v31;
        }
      }
      if ( (*(_DWORD *)(a1 + 224) & 0x10000) != 0 )
      {
        v28 = guard_dispatch_icall_no_overrides(
                *(_QWORD *)(a1 + 72) + *(_DWORD *)(a1 + 80) * KeGetPcr()->Prcb.Number,
                v25);
      }
      else
      {
        v28 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 72), v25);
      }
      if ( v28 < v21 )
      {
        v20 += v19;
      }
      v18 = v38[0];
      v21 = v28;
      v29 = v28 + v20 - v24;
      v26 = v39;
    }
    while ( v29 < v23 / 0x989680 + 1 );
  }
  if ( v37 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
}
