/*
 * XREFs of RtlpHpSegPageRangeCoalesce
 * Callers:
 *     RtlpHpSegContextCompact
 *     RtlpHpSegPageRangeShrink
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpHpSegFreeRangeRemove
 *     RtlpHpSegPageRangeCommit
 *     RtlpHpTlLogGCScheduled
 *     RtlRbRemoveNode
 *     RtlReleaseSRWLockExclusive
 *     TpSetTimerEx
 */

__int64 __fastcall RtlpHpSegPageRangeCoalesce(__int64 a1, __int64 a2, int a3, _BYTE *a4)
{
  _BYTE *v4; // r15
  _RTL_RB_TREE *v5; // r9
  _RTL_SRWLOCK *v7; // r13
  __int64 v10; // rsi
  __int64 v11; // rdx
  int v12; // r8d
  __int64 v13; // r14
  __int64 v14; // r15
  __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // r14
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned __int16 v27; // ax
  char v28; // r8
  __int64 v29; // rdx
  __int64 *v30; // rcx
  _QWORD *SchedulerSharedDataSlot; // rdx
  __int64 i; // rax
  int v33; // [rsp+30h] [rbp-99h] BYREF
  _BYTE *v34; // [rsp+38h] [rbp-91h]
  __int64 v35; // [rsp+40h] [rbp-89h] BYREF
  __int64 v36; // [rsp+48h] [rbp-81h] BYREF
  __int64 v37; // [rsp+50h] [rbp-79h] BYREF
  __int64 v38; // [rsp+58h] [rbp-71h] BYREF
  __int64 v39; // [rsp+60h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR v40; // [rsp+70h] [rbp-59h] BYREF
  __int64 *v41; // [rsp+90h] [rbp-39h]
  __int64 v42; // [rsp+98h] [rbp-31h]
  __int64 *v43; // [rsp+A0h] [rbp-29h]
  __int64 v44; // [rsp+A8h] [rbp-21h]
  __int64 *v45; // [rsp+B0h] [rbp-19h]
  __int64 v46; // [rsp+B8h] [rbp-11h]
  __int64 *v47; // [rsp+C0h] [rbp-9h]
  __int64 v48; // [rsp+C8h] [rbp-1h]
  __int64 *v49; // [rsp+D0h] [rbp+7h]
  __int64 v50; // [rsp+D8h] [rbp+Fh]

  v4 = a4;
  v34 = a4;
  v5 = (_RTL_RB_TREE *)(a1 + 96);
  v33 = 0;
  v7 = (_RTL_SRWLOCK *)(a1 + 64);
  while ( 1 )
  {
    v10 = 0LL;
    v11 = (a2 - (*(_QWORD *)a1 & a2)) >> 5;
    v12 = HIBYTE(*(_DWORD *)(a2 + 28));
    v13 = (unsigned __int16)~*(_WORD *)(a2 + 28);
    if ( (unsigned int)(v11 + v12) < 0x100 )
    {
      v10 = a2 + 32LL * (unsigned __int8)v12;
      if ( (*(_BYTE *)(v10 + 24) & 1) != 0 )
      {
        v10 = 0LL;
      }
    }
    if ( (unsigned int)v11 > *(unsigned __int8 *)(a1 + 10) )
    {
      v14 = a2 - 32;
      if ( (*(_BYTE *)(a2 - 8) & 2) == 0 )
      {
        v14 -= 32LL * *(unsigned __int8 *)(a2 - 6);
      }
      if ( (*(_BYTE *)(v14 + 24) & 1) == 0 )
      {
        RtlpHpSegFreeRangeRemove(a1, v14);
        v5 = (_RTL_RB_TREE *)(a1 + 96);
        *(_BYTE *)(v14 + 31) += *(_BYTE *)(a2 + 31);
        v13 = (unsigned int)v13 + (unsigned __int16)~*(_WORD *)(v14 + 28);
        *(_WORD *)(v14 + 28) = ~(_WORD)v13;
        *(_BYTE *)(a2 + 24) &= (*(_BYTE *)(a2 + 31) <= 1u) - 4;
        a2 = v14;
        *(_BYTE *)(v14 + 32LL * ((unsigned int)*(unsigned __int8 *)(v14 + 31) - 1) + 26) = *(_BYTE *)(v14 + 31) - 1;
      }
      v4 = v34;
    }
    *(_BYTE *)(a2 + 24) |= 0x21u;
    if ( v10 )
    {
      RtlRbRemoveNode(v5, (PRTL_BALANCED_NODE)v10);
      *(_OWORD *)v10 = 0LL;
      *(_QWORD *)(v10 + 16) = 0LL;
      v27 = ~(unsigned __int16)*(_DWORD *)(v10 + 28);
      *(_DWORD *)v10 = -857879331;
      _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 22) + a1 + 16), -(__int64)v27);
      if ( (RtlpHpHeapFeatures & 0x10) != 0 && (unsigned int)dword_1801C2670 > 5 )
      {
        v30 = (__int64 *)(a1 + *(__int16 *)(a1 + 22));
        v35 = *(_QWORD *)(a1 + 56);
        v41 = &v35;
        v36 = *v30;
        v43 = &v36;
        v37 = v30[1];
        v45 = &v37;
        v38 = v30[2];
        v47 = &v38;
        v39 = v30[3];
        v49 = &v39;
        v42 = 8LL;
        v44 = 8LL;
        v46 = 8LL;
        v48 = 8LL;
        v50 = 8LL;
        tlgWriteTransfer_EtwEventWriteTransfer(
          (__int64)&dword_1801C2670,
          (unsigned __int8 *)dword_1801981D5,
          v25,
          v26,
          7u,
          &v40);
      }
      if ( *(_BYTE *)(a2 + 31) != 1 )
      {
        *(_BYTE *)(((32LL * ((unsigned int)*(unsigned __int8 *)(a2 + 31) - 1)) | 0x18) + a2) = *(_BYTE *)(32LL * ((unsigned int)*(unsigned __int8 *)(a2 + 31) - 1) + a2 + 24) & 0xFE;
      }
      *(_BYTE *)(a2 + 31) += *(_BYTE *)(v10 + 31);
      v13 = (unsigned __int16)~*(_WORD *)(v10 + 28) + (unsigned int)v13;
      *(_WORD *)(a2 + 28) = ~(_WORD)v13;
      *(_BYTE *)(v10 + 24) &= ~2u;
      v28 = *(_BYTE *)(a2 + 31) - 1;
      v29 = 32LL * ((unsigned int)*(unsigned __int8 *)(a2 + 31) - 1);
      *(_BYTE *)((v29 | 0x18) + a2) = *(_BYTE *)(v29 + a2 + 24) | 1;
      *(_BYTE *)(v29 + a2 + 26) = v28;
    }
    if ( !(_DWORD)v13 )
    {
      break;
    }
    if ( !a3 && (*(_BYTE *)(a1 + 13) & 8) == 0 )
    {
      v15 = *(__int16 *)(a1 + 22);
      v16 = *(_QWORD *)(v15 + a1 + 8) >> *(_BYTE *)(a1 + 11);
      if ( v16 <= 8 )
      {
        v16 = 8LL;
      }
      v17 = *(_QWORD *)(v15 + a1 + 8) >> *(_BYTE *)(a1 + 12);
      if ( v17 <= 8 )
      {
        v17 = 8LL;
      }
      v18 = *(_QWORD *)(v15 + a1 + 16) + *(_QWORD *)(v15 + a1 + 24) + v13;
      if ( v18 <= v16 )
      {
        break;
      }
      if ( Timer && !byte_1801C8928 )
      {
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)&qword_1801C4280, 1, 0) )
        {
          TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
          if ( (RtlpHpHeapFeatures & 0x10) != 0 )
          {
            RtlpHpTlLogGCScheduled(v20, v19, v21, v22);
          }
        }
        if ( v18 <= v17 )
        {
          break;
        }
      }
    }
    RtlReleaseSRWLockExclusive(v7);
    RtlpHpSegPageRangeCommit(a1, a2, 0, -(*(unsigned __int8 *)(a2 + 31) << *(_BYTE *)(a1 + 9)), 0, &v33);
    SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
      {
        if ( !SchedulerSharedDataSlot[i] )
        {
          SchedulerSharedDataSlot[i] = v7;
          break;
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)v7, (__int64)SchedulerSharedDataSlot);
    }
    *v4 = -1;
    v5 = (_RTL_RB_TREE *)(a1 + 96);
    *(_BYTE *)(a2 + 24) &= ~0x20u;
  }
  v23 = 32LL * ((unsigned int)*(unsigned __int8 *)(a2 + 31) - 1);
  *(_BYTE *)((v23 | 0x18) + a2) = *(_BYTE *)(v23 + a2 + 24) & 0xFE;
  *(_BYTE *)(a2 + 24) &= 0xDEu;
  return a2;
}
