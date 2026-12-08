/*
 * XREFs of KiWakePriQueueWaiter
 * Callers:
 *     KeInsertPriQueue
 *     KiActivateWaiterPriQueue
 *     KiActivateWaiterQueueWithNoLocks
 *     KiActivateWaiterQueueWithThreadLock
 * Callees:
 *     ?KiAbpQueueAutoBoostDpc@AutoBoost@@YAXPEAU_KPRCB@@@Z
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiInsertQueueDpc
 *     KiRemovePrcbWaitEntry
 *     KiSetPriorityThread
 */

__int64 __fastcall KiWakePriQueueWaiter(struct _KPRCB *a1, __int64 a2, __int64 a3, int a4)
{
  __int64 *v4; // rsi
  __int64 v5; // r12
  ULONG_PTR v7; // r15
  __int64 *v8; // r14
  __int64 **v9; // rax
  unsigned __int8 v10; // bp
  unsigned int v11; // edi
  ULONG_PTR v12; // rbx
  __int64 v13; // rax
  char v14; // cl
  int v15; // eax
  __int64 v16; // rcx
  char v17; // al
  __int64 v18; // rcx
  struct _KPRCB *CurrentPrcb; // rdi
  char v20; // al
  struct _SINGLE_LIST_ENTRY *v21; // rdx
  _SINGLE_LIST_ENTRY *p_AbSelfIoBoostsList; // rcx
  ULONG_PTR v23; // rcx
  int v24; // eax
  char v25; // al
  int v26; // edx
  char v27; // al
  signed int v28; // eax
  __int64 v29; // r8
  int v30; // edx
  char v31; // al
  unsigned int v32; // edx
  struct _KPRCB *v34; // rdx
  _QWORD *p_Next; // rcx
  __int64 v36; // rcx
  char v37; // al
  int IsEnabledNoReportingNoInline; // eax
  int v39; // ecx
  int v40; // r9d
  unsigned int v41; // r8d
  int v42; // edx
  char v43; // al
  unsigned int v44; // r8d
  int v45; // edx
  __int64 v46; // [rsp+30h] [rbp-48h]

  v4 = *(__int64 **)(a2 + 8);
  v5 = a2 + 8;
  v46 = a2 + 8;
  v7 = a4;
  do
  {
    v8 = (__int64 *)*v4;
    if ( *(__int64 **)(*v4 + 8) != v4 || (v9 = (__int64 **)v4[1], *v9 != v4) )
    {
      __fastfail(3u);
    }
    *v9 = v8;
    v10 = 0;
    v8[1] = (__int64)v9;
    v11 = 0;
    v12 = v4[3];
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 64), 0LL) )
    {
      do
      {
        if ( (++v11 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v11);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(v12 + 64) );
    }
    if ( *(_BYTE *)(v12 + 388) == 5 )
    {
      v13 = (unsigned __int8)*(_DWORD *)(v12 + 540);
      if ( (_DWORD)v13 != (_DWORD)v7 )
      {
        v26 = *(_DWORD *)(v12 + 540) & 0x100;
        if ( !v26 )
        {
          v36 = *(_QWORD *)(v12 + 232);
          _InterlockedDecrement((volatile signed __int32 *)(v36 + 4 * v13 + 536));
          _InterlockedIncrement((volatile signed __int32 *)(v36 + 4 * v7 + 536));
        }
        *(_DWORD *)(v12 + 540) = v26 | (unsigned __int8)v7;
      }
      v14 = *(_BYTE *)(v12 + 112);
      v15 = v14 & 7;
      if ( v15 == 1 || v15 == 4 )
      {
        v16 = *(_QWORD *)(v12 + 232);
        if ( v16 )
        {
          if ( (*(_BYTE *)v16 & 0x7F) == 0x15 )
          {
            *(_DWORD *)(v12 + 540) = (unsigned __int8)*(_DWORD *)(v12 + 540);
            _InterlockedIncrement((volatile signed __int32 *)(v16 + 4LL * *(unsigned int *)(v12 + 540) + 536));
          }
          else
          {
            _InterlockedIncrement((volatile signed __int32 *)(v16 + 40));
          }
        }
        KiRemovePrcbWaitEntry((_QWORD *)v12);
        v17 = *(_BYTE *)(v12 + 388);
        if ( v17 == 1 )
        {
          *(_DWORD *)(v12 + 116) |= 2u;
        }
        else if ( v17 == 5 )
        {
          v18 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v12 + 436);
          if ( *(_BYTE *)(v12 + 391) )
          {
            *(_QWORD *)(v12 + 1000) += v18;
          }
          else
          {
            *(_QWORD *)(v12 + 992) += v18;
          }
        }
        *(_BYTE *)(v12 + 388) = 7;
        *(_QWORD *)(v12 + 216) = a1->DeferredReadyListHead.Next;
        a1->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(v12 + 216);
        *(_QWORD *)(v12 + 200) = a3;
        v5 = v46;
        *(_QWORD *)(v12 + 976) = 0LL;
LABEL_21:
        *(_BYTE *)(v12 + 645) = 0;
        v10 = 1;
        CurrentPrcb = KeGetCurrentPrcb();
        if ( (char)v7 < *(char *)(v12 + 563) )
        {
          v20 = *(_BYTE *)(v12 + 793);
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            if ( v20 )
            {
              v21 = (struct _SINGLE_LIST_ENTRY *)(v12 + 816);
              if ( *(_QWORD *)(v12 + 816) == 1LL )
              {
                p_AbSelfIoBoostsList = &CurrentPrcb->AbSelfIoBoostsList;
                if ( CurrentPrcb != (struct _KPRCB *)-37424LL )
                {
                  v21->Next = p_AbSelfIoBoostsList->Next;
                  p_AbSelfIoBoostsList->Next = v21;
                  _InterlockedIncrement16((volatile signed __int16 *)(v12 + 868));
                  if ( !CurrentPrcb->AbDpc.DeferredContext )
                  {
                    KiInsertQueueDpc((ULONG_PTR)&CurrentPrcb->AbDpc, (__int64)CurrentPrcb, 0LL, 0LL, 0);
                    CurrentPrcb->AbDpc.DeferredContext = (PVOID)1;
                  }
                }
              }
            }
          }
          else if ( v20 )
          {
            v34 = (struct _KPRCB *)(v12 + 816);
            if ( *(_QWORD *)(v12 + 816) == 1LL )
            {
              p_Next = &CurrentPrcb->AbSelfIoBoostsList.Next;
              if ( CurrentPrcb != (struct _KPRCB *)-37424LL )
              {
                *(_QWORD *)&v34->MxCsr = *p_Next;
                *p_Next = v34;
                _InterlockedIncrement16((volatile signed __int16 *)(v12 + 868));
                AutoBoost::KiAbpQueueAutoBoostDpc((AutoBoost *)CurrentPrcb, v34);
              }
            }
          }
        }
        v23 = *(int *)(v12 + 1028);
        *(_WORD *)(v12 + 518) &= 0xF00Fu;
        *(_BYTE *)(v12 + 563) = v7;
        *(_BYTE *)(v12 + 870) = 0;
        if ( (int)v7 >= 16 )
        {
          v27 = *(_BYTE *)(v7 + v12 + 824);
          if ( v27 == -1 )
          {
            KeBugCheckEx(0x157u, v12, v7, 1uLL, 0LL);
          }
          *(_BYTE *)(v7 + v12 + 824) = v27 + 1;
          *(_DWORD *)(v12 + 856) |= 1 << v7;
          v24 = v7;
        }
        else
        {
          v24 = 32;
        }
        *(_DWORD *)(v12 + 1028) = v24;
        if ( (_DWORD)v23 != 32 )
        {
          v25 = *(_BYTE *)(v12 + v23 + 824);
          if ( !v25 )
          {
            KeBugCheckEx(0x157u, v12, v23, 2uLL, 0LL);
          }
          v37 = v25 - 1;
          *(_BYTE *)(v12 + v23 + 824) = v37;
          if ( !v37 )
          {
            *(_DWORD *)(v12 + 856) ^= 1 << v23;
          }
        }
        IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
        v39 = *(char *)(v12 + 563);
        v40 = v39;
        if ( IsEnabledNoReportingNoInline )
        {
          if ( (char)v39 < 16 )
          {
            v42 = v39 + (*(_WORD *)(v12 + 518) & 0xF);
            if ( v42 <= v39 )
            {
              v42 = *(char *)(v12 + 563);
            }
            v43 = 0;
            if ( *(char *)(v12 + 870) > 0 )
            {
              v43 = *(_BYTE *)(v12 + 870);
            }
            v40 = v42 + v43;
            if ( v40 >= 16 )
            {
              v40 = 15;
            }
            v41 = *(unsigned __int16 *)(v12 + 518);
            if ( (unsigned __int8)(v41 >> 4) > v40 )
            {
              v40 = (unsigned __int8)(v41 >> 4);
            }
          }
          v28 = *(_DWORD *)(v12 + 856);
          if ( !v28 )
          {
            goto LABEL_42;
          }
        }
        else
        {
          if ( (char)v39 < 16 )
          {
            v45 = v39 + (*(_WORD *)(v12 + 518) & 0xF);
            if ( __OFSUB__(v45, v39) || v45 == v39 )
            {
              v45 = *(char *)(v12 + 563);
            }
            v40 = v39 + *(char *)(v12 + 870);
            if ( v40 <= v45 )
            {
              v40 = v45;
            }
            v44 = *(unsigned __int16 *)(v12 + 518);
            if ( (unsigned __int8)(v44 >> 4) > v40 )
            {
              v40 = (unsigned __int8)(v44 >> 4);
            }
            if ( v40 >= 16 && (*(_DWORD *)(v12 + 120) & 0x400000) == 0 )
            {
              v40 = 15;
            }
          }
          v28 = *(_DWORD *)(v12 + 856);
          if ( !v28 )
          {
            goto LABEL_42;
          }
        }
        _BitScanReverse((unsigned int *)&v28, v28);
        if ( v40 < v28 )
        {
          v40 = v28;
        }
LABEL_42:
        if ( v40 != *(char *)(v12 + 195) )
        {
          v29 = *(_QWORD *)(v12 + 72);
          v30 = *(unsigned __int8 *)(v12 + 651);
          if ( (KiVelocityFlags & 0x40000) != 0 && KiVariableQuantumEnabled )
          {
            v31 = *(_BYTE *)(v12 + 516);
            if ( v31 == 4 )
            {
LABEL_46:
              v30 = 36;
            }
            else if ( v31 == 7 )
            {
LABEL_55:
              v30 = 2;
            }
            else
            {
              switch ( v31 )
              {
                case 0:
                case 3:
                  goto LABEL_46;
                case 1:
                  v30 = 18;
                  break;
                case 2:
                case 5:
                case 6:
                  goto LABEL_55;
                default:
                  break;
              }
            }
          }
          v32 = KiCyclesPerClockQuantum * v30;
          if ( (*(_DWORD *)(v12 + 120) & 0x20) != 0 )
          {
            _interlockedbittestandreset((volatile signed __int32 *)(v12 + 120), 5u);
          }
          *(_QWORD *)(v12 + 32) = v29 + v32;
          KiSetPriorityThread((struct _KTHREAD *)v12, 0LL, v40);
        }
        goto LABEL_50;
      }
      if ( (*(_BYTE *)(v12 + 112) & 7) == 0 )
      {
        *(_BYTE *)(v12 + 112) = v14 & 0xF8 | 2;
        *(_QWORD *)(v12 + 200) = a3;
        *(_QWORD *)(v12 + 976) = 0LL;
        *((_BYTE *)v4 + 17) = 0;
        goto LABEL_21;
      }
      if ( v15 == 5 )
      {
        *(_BYTE *)(v12 + 112) = v14 & 0xF8 | 6;
      }
      else if ( v15 == 3 )
      {
        *((_BYTE *)v4 + 17) = 2;
      }
    }
LABEL_50:
    *(_QWORD *)(v12 + 64) = 0LL;
    ++*((_BYTE *)v4 + 17);
    if ( v10 )
    {
      break;
    }
    v4 = v8;
  }
  while ( v8 != (__int64 *)v5 );
  return v10;
}
