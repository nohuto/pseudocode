/*
 * XREFs of ExpCommitWakeResourceShared
 * Callers:
 *     ExpReleaseResourceForThreadLite
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     SepFilterCheck
 * Callees:
 *     ?KiAbConvertWaiterToOwnerEntry@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRY@@K@Z
 *     ?KiAbpConvertWaiterToOwner@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@K@Z
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveBoostThread
 *     KiSignalThread
 *     KiTryUnwaitThread
 */

__int64 __fastcall ExpCommitWakeResourceShared(
        __int64 a1,
        volatile signed __int32 **a2,
        __int64 a3,
        unsigned int a4,
        char a5)
{
  __int64 result; // rax
  volatile signed __int32 *v6; // rdi
  int v7; // ebp
  char v9; // bl
  unsigned __int8 CurrentIrql; // r13
  volatile signed __int32 *v11; // r12
  int v12; // eax
  volatile signed __int32 *v13; // r13
  unsigned int v14; // r14d
  __int64 v15; // r15
  __int64 v16; // rcx
  __int64 *v17; // rax
  char v18; // al
  __int64 v19; // r14
  unsigned int v20; // r13d
  char v21; // dl
  int v22; // eax
  int v23; // edi
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // [rsp+30h] [rbp-68h]
  volatile signed __int32 *v27; // [rsp+38h] [rbp-60h]
  char v28; // [rsp+40h] [rbp-58h]
  struct _KPRCB *CurrentPrcb; // [rsp+A8h] [rbp+10h]
  unsigned __int16 v30; // [rsp+C0h] [rbp+28h]

  result = 5LL;
  v6 = *a2;
  v7 = a4;
  if ( (a5 & 2) == 0 )
  {
    result = 1LL;
  }
  if ( !v6 )
  {
    return result;
  }
  v9 = result | (2 * (a5 & 1));
  CurrentIrql = KeGetCurrentIrql();
  v28 = CurrentIrql;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v11 = v6;
  CurrentPrcb = KeGetCurrentPrcb();
  v12 = v9 & 4;
  while ( 2 )
  {
    v27 = *(volatile signed __int32 **)v11;
    if ( v12 && *((_QWORD *)v11 + 6) )
    {
      v25 = *((_QWORD *)v11 + 6);
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpConvertWaiterToOwner(
          *(AutoBoost **)(v25 - 48LL * (*(_BYTE *)(v25 + 36) & 0x7F) - 16),
          (struct _KTHREAD *)v25,
          (struct AutoBoost::_AB_THREAD_ENTRY *)1,
          a4);
      }
      else
      {
        LegacyAutoBoost::KiAbConvertWaiterToOwnerEntry(
          *(_QWORD *)(v25 - 88LL * (*(_BYTE *)(v25 + 8) & 0x3F) - 16),
          (struct _KTHREAD *)v25,
          (struct _KLOCK_ENTRY *)1);
      }
    }
    v13 = v11 + 6;
    v14 = 0;
    if ( _interlockedbittestandset(v11 + 6, 7u) )
    {
      do
      {
        if ( (++v14 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v14);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (*v13 & 0x80u) != 0 || _interlockedbittestandset(v13, 7u) );
    }
    *((_DWORD *)v11 + 7) = 1;
    v15 = *((_QWORD *)v11 + 4);
    while ( (volatile signed __int32 *)v15 != v11 + 8 )
    {
      v16 = *(_QWORD *)v15;
      v26 = *(_QWORD *)v15;
      if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) != v15 || (v17 = *(__int64 **)(v15 + 8), *v17 != v15) )
      {
        __fastfail(3u);
      }
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      v18 = *(_BYTE *)(v15 + 16);
      switch ( v18 )
      {
        case 1:
          v19 = *(_QWORD *)(v15 + 24);
          v20 = 0;
          v30 = *(_WORD *)(v15 + 18);
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 64), 0LL) )
          {
            do
            {
              if ( (++v20 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v20);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(_QWORD *)(v19 + 64) );
          }
          if ( *(_BYTE *)(v19 + 388) == 5 )
          {
            v21 = KiSignalThread((__int64)CurrentPrcb, v19, v30, v15);
          }
          else
          {
            v21 = 0;
          }
          v13 = v11 + 6;
          *(_QWORD *)(v19 + 64) = 0LL;
          ++*(_BYTE *)(v15 + 17);
          if ( !v21 )
          {
            goto LABEL_25;
          }
          goto LABEL_28;
        case 2:
          *(_BYTE *)(v15 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v15 + 24), (_QWORD *)v15);
LABEL_28:
          v22 = *((_DWORD *)v11 + 7) - 1;
          *((_DWORD *)v11 + 7) = v22;
          if ( !v22 )
          {
            goto LABEL_29;
          }
LABEL_25:
          v15 = v26;
          break;
        case 4:
          *(_BYTE *)(v15 + 17) = 5;
          *((_DWORD *)v11 + 7) = 0;
          KiInsertQueueDpc(*(_QWORD *)(v15 + 24), (__int64)v13, v15, 0LL, 0);
          v15 = v26;
          break;
        default:
          KiTryUnwaitThread((__int64)CurrentPrcb, v15, 256LL, 0LL);
          goto LABEL_25;
      }
    }
LABEL_29:
    v11 = v27;
    _InterlockedAnd(v13, 0xFFFFFF7F);
    if ( v27 != v6 )
    {
      v12 = v9 & 4;
      continue;
    }
    break;
  }
  v23 = 1;
  v24 = KiRemoveBoostThread(CurrentPrcb, (__int64)CurrentPrcb->CurrentThread);
  if ( v7 )
  {
    v23 = 2;
    if ( v24 > v7 )
    {
      v7 = v24;
    }
  }
  if ( (v9 & 2) != 0 && v23 == 1 )
  {
    v7 = 1;
  }
  KiExitDispatcher((_DWORD)CurrentPrcb, 0, v23, v7, v28);
  result = 0LL;
  *a2 = 0LL;
  return result;
}
