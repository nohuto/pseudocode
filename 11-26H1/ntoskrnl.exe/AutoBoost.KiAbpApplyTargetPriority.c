/*
 * XREFs of ?KiAbpApplyTargetPriority@AutoBoost@@YAKPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@U_AB_PRIORITY@1@PEAU_AB_BOOST_CONTEXT@1@PEAT_AB_IO_BOOST@1@@Z
 * Callers:
 *     ?KiAbpPerformCpuPriorityBoostsForOwners@AutoBoost@@YAXPEAU_AB_HEAD_ENTRY@1@CPEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbpPerformIoBoostsForOwners@AutoBoost@@YAXPEAU_AB_HEAD_ENTRY@1@T_AB_IO_BOOST@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbpProcessEntry@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbpProcessThreadState@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_STATE@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 * Callees:
 *     ?KiAbpEntryGetResourceSafe@AutoBoost@@YAPEAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpOwnerComputeCpuPriorityKey@AutoBoost@@YACPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpQueueAutoBoostDpc@AutoBoost@@YAXPEAU_KPRCB@@@Z
 *     ?KiAbpThreadInsertList@AutoBoost@@YAKPEAU_KTHREAD@@PEAU_SINGLE_LIST_ENTRY@@1@Z
 *     EtwTraceAutoBoostSetFloor
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiSetPriorityThread
 *     PsBoostThreadIo
 *     PsBoostThreadIoQoS
 */

_BOOL8 __fastcall AutoBoost::KiAbpApplyTargetPriority(ULONG_PTR a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // r12
  struct _SINGLE_LIST_ENTRY *v6; // r9
  unsigned int *v7; // r13
  int v9; // r15d
  int v10; // esi
  char v11; // bl
  __int64 v12; // rax
  int v13; // eax
  _DWORD *v14; // r14
  char v15; // al
  unsigned int v16; // ebp
  unsigned int v17; // ecx
  struct _SINGLE_LIST_ENTRY *v18; // r12
  char v19; // cl
  char v20; // al
  int *v21; // rbp
  int v22; // ecx
  int v23; // ecx
  __int64 v25; // r8
  struct _SINGLE_LIST_ENTRY *v26; // r9
  _QWORD *v27; // r12
  _QWORD *v28; // r14
  int v29; // r15d
  unsigned int v30; // ebp
  struct _SINGLE_LIST_ENTRY *v31; // r9
  _QWORD *ResourceSafe; // rax
  struct _SINGLE_LIST_ENTRY *v33; // r9
  signed __int32 v34[8]; // [rsp+0h] [rbp-A8h] BYREF
  int v35; // [rsp+40h] [rbp-68h]
  int v36; // [rsp+50h] [rbp-58h]
  char v37; // [rsp+B0h] [rbp+8h]
  char v38; // [rsp+B8h] [rbp+10h]
  int v39; // [rsp+C0h] [rbp+18h]

  v39 = a3;
  v5 = a4;
  v6 = 0LL;
  v38 = *(_BYTE *)(a1 + 195);
  v7 = (unsigned int *)a2;
  v9 = 0;
  v10 = (*(_DWORD *)(a1 + 1440) >> 9) & 7;
  v11 = a3;
  v12 = *(_QWORD *)(*(_QWORD *)(a1 + 544) + 672LL);
  if ( v12 )
  {
    v13 = *(_DWORD *)(v12 + 1084);
    if ( v10 >= v13 )
    {
      v10 = v13;
    }
  }
  if ( v10 < 2 )
  {
    if ( (struct _KTHREAD *)a1 == KeGetCurrentThread() && *(_DWORD *)(a1 + 1504) )
    {
      LOBYTE(v10) = 2;
    }
    else
    {
      v20 = v10;
      if ( *(_DWORD *)(a1 + 1504) )
      {
        v20 = 2;
      }
      LOBYTE(v10) = v20;
    }
  }
  v37 = !*(_DWORD *)(a1 + 1512) || *(_DWORD *)(a1 + 1508);
  v14 = a5;
  v36 = 0;
  *a5 = 0;
  if ( (*(_BYTE *)(a2 + 33) & 4) != 0 )
  {
    v15 = *(_BYTE *)(*(_QWORD *)(a2 - 48LL * (*(_BYTE *)(a2 + 36) & 0x7F) - 16) + 195LL);
    if ( v15 > 30 )
    {
      v15 = 30;
    }
  }
  else
  {
    v15 = AutoBoost::KiAbpOwnerComputeCpuPriorityKey((AutoBoost *)a2, (struct AutoBoost::_AB_THREAD_ENTRY *)a2);
  }
  if ( v15 >= v11 )
  {
    v11 = v36;
  }
  else
  {
    a2 = v7[10];
    v16 = (unsigned int)v6;
    v17 = v7[10];
    LOBYTE(v36) = v11;
    v7[10] = a2 ^ (a2 ^ (v17 | (1 << (v11 - 1)))) & 0x3FFFFFFF;
    v18 = *(struct _SINGLE_LIST_ENTRY **)v5;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
    {
      do
      {
        if ( (++v16 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v16);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(a1 + 64) );
    }
    v19 = *(_BYTE *)(v11 + a1 + 824);
    if ( v19 == -1 )
    {
      KeBugCheckEx(0x157u, a1, v11, 1uLL, 0LL);
    }
    v6 = 0LL;
    *(_BYTE *)(v11 + a1 + 824) = v19 + 1;
    *(_DWORD *)(a1 + 856) |= 1 << v11;
    if ( *(char *)(a1 + 195) < v11 )
    {
      KiSetPriorityThread(a1, v18, (unsigned __int64 *)(unsigned int)v11);
      v6 = 0LL;
      v9 = 1;
    }
    v14 = a5;
    v5 = a4;
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  v21 = (int *)(v7 + 10);
  if ( (v7[10] & 0x40000000) == 0 )
  {
    v22 = (*(_DWORD *)(a1 + 1440) >> 9) & 7;
    a2 = *(_QWORD *)(*(_QWORD *)(a1 + 544) + 672LL);
    if ( a2 && v22 >= *(_DWORD *)(a2 + 1084) )
    {
      v22 = *(_DWORD *)(a2 + 1084);
      v21 = (int *)(v7 + 10);
    }
    if ( v22 < SBYTE1(v39) )
    {
      PsBoostThreadIo((LegacyAutoBoost *)a1);
      _InterlockedOr(v34, 0);
      if ( !*(_DWORD *)(a1 + 860) )
      {
        if ( *(_QWORD *)(v5 + 16) )
        {
          PsBoostThreadIo((LegacyAutoBoost *)a1);
          if ( (unsigned int)AutoBoost::KiAbpThreadInsertList(
                               (AutoBoost *)a1,
                               *(struct _KTHREAD **)(v5 + 16),
                               (struct _SINGLE_LIST_ENTRY *)(a1 + 816),
                               v31) )
          {
            AutoBoost::KiAbpQueueAutoBoostDpc((AutoBoost *)(*(_QWORD *)(v5 + 16) - 37424LL), (struct _KPRCB *)a2);
            v6 = 0LL;
            goto LABEL_36;
          }
          goto LABEL_63;
        }
        *v14 |= 1u;
      }
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 860));
      *v21 |= 0x40000000u;
      v9 = 1;
      BYTE1(v36) = 2;
LABEL_63:
      v6 = 0LL;
    }
  }
LABEL_36:
  if ( *v21 < 0 )
  {
    goto LABEL_40;
  }
  v23 = 1;
  if ( *(_DWORD *)(a1 + 1512) )
  {
    v23 = (int)v6;
  }
  if ( v23 >= SBYTE2(v39) )
  {
LABEL_40:
    if ( !v9 )
    {
      goto LABEL_41;
    }
    goto LABEL_47;
  }
  PsBoostThreadIoQoS((AutoBoost *)a1, 0, a3, v6);
  _InterlockedOr(v34, 0);
  if ( !*(_DWORD *)(a1 + 864) )
  {
    if ( *(_QWORD *)(v5 + 16) )
    {
      PsBoostThreadIoQoS((AutoBoost *)a1, 1, v25, v26);
      if ( (unsigned int)AutoBoost::KiAbpThreadInsertList(
                           (AutoBoost *)a1,
                           *(struct _KTHREAD **)(v5 + 16),
                           (struct _SINGLE_LIST_ENTRY *)(a1 + 816),
                           v33) )
      {
        AutoBoost::KiAbpQueueAutoBoostDpc((AutoBoost *)(*(_QWORD *)(v5 + 16) - 37424LL), (struct _KPRCB *)a2);
      }
      goto LABEL_40;
    }
    *v14 |= 2u;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 864));
  *v21 |= 0x80000000;
  BYTE2(v36) = 1;
LABEL_47:
  if ( *(_QWORD *)(v5 + 8) && *(_BYTE *)(a1 + 792) )
  {
    v27 = *(_QWORD **)(v5 + 8);
    v28 = (_QWORD *)(a1 + 808);
    v29 = 0;
    v30 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
    {
      do
      {
        if ( (++v30 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v30);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(a1 + 64) );
    }
    if ( *v28 == 1LL )
    {
      v29 = 1;
      *v28 = *v27;
      *v27 = v28;
    }
    *(_QWORD *)(a1 + 64) = 0LL;
    if ( v29 )
    {
      _InterlockedIncrement16((volatile signed __int16 *)(a1 + 868));
    }
  }
LABEL_41:
  if ( (WORD2(xmmword_140FC1C10) & 0x1000) != 0 && v36 )
  {
    ResourceSafe = AutoBoost::KiAbpEntryGetResourceSafe((AutoBoost *)v7, (struct AutoBoost::_AB_THREAD_ENTRY *)a2);
    EtwTraceAutoBoostSetFloor(a1, (__int64)ResourceSafe, v11, SBYTE1(v36), SBYTE2(v36), v38, v10, v37, v35, *a5);
  }
  return v11 != 0;
}
