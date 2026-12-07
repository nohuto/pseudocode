/*
 * XREFs of MiPerformOnDemandLargePageCoalesce
 * Callers:
 *     MiGetLargePage
 *     MiGetLargePageDemoteAsNeeded
 * Callees:
 *     KeQueryUnbiasedInterruptTimePrecise
 *     MiAccumulateTimeBoundTime
 *     MiCheckLargePagesExist
 *     MiLargeCoalesceCandidatesExist
 *     MiProcessLargeCoalesceCandidates
 */

__int64 __fastcall MiPerformOnDemandLargePageCoalesce(
        ULONG_PTR *a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        struct _KTHREAD *QpcTimeStamp)
{
  struct _KTHREAD *v5; // r15
  __int64 v7; // r13
  ULONG_PTR v8; // rdx
  __int64 v10; // r11
  __int64 v11; // rdx
  __int64 v12; // rax
  int v13; // r10d
  int v14; // r8d
  BOOL v15; // r12d
  __int64 v16; // rax
  int v17; // edi
  int v18; // r14d
  unsigned int v19; // edx
  __int64 v20; // rax
  unsigned int i; // r14d
  int v23; // r10d
  int v24; // eax
  ULONG_PTR *v25; // rcx
  int v26; // eax
  int v27; // eax
  unsigned __int64 *p_InitialStack; // [rsp+20h] [rbp-38h]
  ULONG_PTR *v29; // [rsp+28h] [rbp-30h] BYREF
  int v30; // [rsp+30h] [rbp-28h]
  unsigned int v31; // [rsp+34h] [rbp-24h]
  int v32; // [rsp+38h] [rbp-20h]
  int v33; // [rsp+3Ch] [rbp-1Ch]
  __int64 v34; // [rsp+40h] [rbp-18h]
  struct _KTHREAD *v35; // [rsp+48h] [rbp-10h]
  __int64 v36; // [rsp+A0h] [rbp+48h]
  int v37; // [rsp+A8h] [rbp+50h]
  int v38; // [rsp+B0h] [rbp+58h]
  LONG SpareLong; // [rsp+B8h] [rbp+60h]

  v5 = QpcTimeStamp;
  v7 = a2;
  v8 = a1[2];
  v10 = 56320LL * a3;
  v33 = 0;
  v11 = v10 + v8;
  v36 = v10;
  v34 = v11;
  v29 = a1;
  v30 = v7;
  v12 = *(_QWORD *)(v11 + 13888);
  v31 = a3;
  v32 = a4;
  v35 = QpcTimeStamp;
  if ( !v12 && (MiFlags & 0x30) != 0 )
  {
    return 0LL;
  }
  p_InitialStack = (unsigned __int64 *)&QpcTimeStamp->InitialStack;
  if ( QpcTimeStamp->StackLimit >= QpcTimeStamp->InitialStack )
  {
    return 0LL;
  }
  v38 = v7;
  QpcTimeStamp = 0LL;
  v13 = 0;
  SpareLong = 0;
  v37 = 0;
  v14 = v7;
  v15 = 1;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v15 )
      {
        goto LABEL_11;
      }
      if ( (_DWORD)v7 == 2 )
      {
        v16 = v10 + qword_140E38090;
      }
      else
      {
        v16 = v11;
      }
      if ( *(__int64 *)(v16 + 8 * v7 + 56216) <= 0
        || *(&v5->Header.LockNV + v7) == a3
        && *(_QWORD *)(v11 + 8 * v7 + 56240) <= *((_QWORD *)&v5->Header.WaitListHead.Blink + v7) )
      {
        v15 = 0;
        goto LABEL_11;
      }
      if ( v13 )
      {
        v18 = v37;
      }
      else
      {
        v5->StackBase = (void *)KeQueryUnbiasedInterruptTimePrecise((PULONG64)&QpcTimeStamp);
        QpcTimeStamp = KeGetCurrentThread();
        v18 = 1;
        v37 = 1;
        SpareLong = QpcTimeStamp->WaitBlock[0].SpareLong;
      }
      v26 = MiProcessLargeCoalesceCandidates(a1, v7, (__int64)&v29);
      v11 = v34;
      v17 = v26;
      v14 = v38;
      v15 = 1;
      v10 = v36;
      if ( v26 != -1073741267 )
      {
        break;
      }
      v13 = v37;
    }
    if ( v26 != 261 )
    {
      goto LABEL_14;
    }
LABEL_11:
    if ( v14 == 2 )
    {
      break;
    }
    v38 = v14 + 1;
    for ( i = v14 + 1; i > (unsigned int)v7; --i )
    {
      v15 = MiLargeCoalesceCandidatesExist((__int64)&v29, i);
      if ( !v15 )
      {
        break;
      }
      if ( !v23 )
      {
        v5->StackBase = (void *)KeQueryUnbiasedInterruptTimePrecise((PULONG64)&QpcTimeStamp);
        QpcTimeStamp = KeGetCurrentThread();
        v37 = 1;
        SpareLong = QpcTimeStamp->WaitBlock[0].SpareLong;
      }
      v27 = MiProcessLargeCoalesceCandidates(a1, i, (__int64)&v29);
      v17 = v27;
      if ( v27 == -1073741267 )
      {
        ++i;
      }
      else if ( v27 != 261 )
      {
        goto LABEL_13;
      }
    }
    v24 = MiCheckLargePagesExist((__int64)&v29);
    v13 = v37;
    v11 = v34;
    v14 = v38;
    v10 = v36;
    if ( v24 )
    {
      v17 = 255;
      v18 = v37;
      goto LABEL_14;
    }
  }
  v17 = 261;
LABEL_13:
  v18 = v37;
LABEL_14:
  if ( v18 )
  {
    MiAccumulateTimeBoundTime(p_InitialStack, 1);
    _InterlockedIncrement((volatile signed __int32 *)&a1[6 * v7 + 2112]);
  }
  v19 = 0;
  v20 = 6 * v7;
  if ( v17 == 258 )
  {
    if ( !QpcTimeStamp || (v25 = a1 + 2113, SpareLong == QpcTimeStamp->WaitBlock[0].SpareLong) )
    {
      v25 = (ULONG_PTR *)((char *)a1 + 16900);
    }
    _InterlockedIncrement((volatile signed __int32 *)&v25[v20]);
  }
  else if ( v17 == 255 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&a1[v20 + 2113] + 1);
    return 1;
  }
  return v19;
}
