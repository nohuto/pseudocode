/*
 * XREFs of KeWakeWaitChain
 * Callers:
 *     ExpConvertExclusiveToSharedLite
 *     ExpConvertFastResourceExclusiveToShared
 *     VrpRelinquishDiffHiveEntryTransitionOwner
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

__int64 __fastcall KeWakeWaitChain(volatile signed __int32 **a1, int a2, char a3)
{
  volatile signed __int32 *v3; // rdi
  unsigned int v4; // ebx
  unsigned __int8 CurrentIrql; // al
  volatile signed __int32 *v10; // r13
  int v11; // eax
  volatile signed __int32 *v12; // rdx
  unsigned int v13; // r15d
  __int64 v14; // r12
  __int64 v15; // rcx
  __int64 *v16; // rax
  char v17; // al
  __int64 v18; // r15
  unsigned int v19; // r13d
  char v20; // dl
  int v21; // eax
  int v22; // edi
  int v23; // eax
  __int64 v24; // r9
  volatile signed __int32 *v25; // [rsp+38h] [rbp-70h]
  struct _KPRCB *CurrentPrcb; // [rsp+40h] [rbp-68h]
  volatile signed __int32 *v27; // [rsp+48h] [rbp-60h]
  __int64 v28; // [rsp+50h] [rbp-58h]
  volatile signed __int32 *v29; // [rsp+58h] [rbp-50h]
  char v30; // [rsp+60h] [rbp-48h]
  unsigned __int16 v31; // [rsp+C8h] [rbp+20h]

  v3 = *a1;
  v4 = 0;
  if ( !*a1 )
  {
    return v4;
  }
  CurrentIrql = KeGetCurrentIrql();
  v30 = CurrentIrql;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v10 = v3;
  CurrentPrcb = KeGetCurrentPrcb();
  v11 = a3 & 4;
  v27 = v3;
  while ( 2 )
  {
    v29 = *(volatile signed __int32 **)v10;
    if ( v11 && *((_QWORD *)v10 + 6) )
    {
      v24 = *((_QWORD *)v10 + 6);
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpConvertWaiterToOwner(
          *(AutoBoost **)(v24 - 48LL * (*(_BYTE *)(v24 + 36) & 0x7F) - 16),
          *((struct _KTHREAD **)v10 + 6),
          (struct AutoBoost::_AB_THREAD_ENTRY *)1,
          v24);
      }
      else
      {
        LegacyAutoBoost::KiAbConvertWaiterToOwnerEntry(
          *(_QWORD *)(v24 - 88LL * (*(_BYTE *)(v24 + 8) & 0x3F) - 16),
          *((struct _KTHREAD **)v10 + 6),
          (struct _KLOCK_ENTRY *)1);
      }
    }
    v12 = v10 + 6;
    v13 = 0;
    v25 = v10 + 6;
    if ( _interlockedbittestandset(v10 + 6, 7u) )
    {
      while ( 1 )
      {
        if ( (++v13 & HvlLongSpinCountMask) != 0 || (HvlEnlightenments & 0x40) == 0 )
        {
          goto LABEL_52;
        }
        if ( !KiCheckVpBackingLongSpinWaitHypercall() )
        {
          break;
        }
        HvlNotifyLongSpinWait(v13);
        v12 = v10 + 6;
LABEL_53:
        if ( (*v12 & 0x80u) == 0 && !_interlockedbittestandset(v12, 7u) )
        {
          goto LABEL_10;
        }
      }
      v12 = v10 + 6;
LABEL_52:
      _mm_pause();
      goto LABEL_53;
    }
LABEL_10:
    *((_DWORD *)v10 + 7) = 1;
    v14 = *((_QWORD *)v10 + 4);
    while ( (volatile signed __int32 *)v14 != v10 + 8 )
    {
      v15 = *(_QWORD *)v14;
      v28 = *(_QWORD *)v14;
      if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 || (v16 = *(__int64 **)(v14 + 8), *v16 != v14) )
      {
        __fastfail(3u);
      }
      *v16 = v15;
      *(_QWORD *)(v15 + 8) = v16;
      v17 = *(_BYTE *)(v14 + 16);
      switch ( v17 )
      {
        case 1:
          v18 = *(_QWORD *)(v14 + 24);
          v19 = 0;
          v31 = *(_WORD *)(v14 + 18);
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v18 + 64), 0LL) )
          {
            do
            {
              if ( (++v19 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v19);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(_QWORD *)(v18 + 64) );
          }
          v10 = v27;
          if ( *(_BYTE *)(v18 + 388) == 5 )
          {
            v20 = KiSignalThread((__int64)CurrentPrcb, v18, v31, v14);
          }
          else
          {
            v20 = 0;
          }
          *(_QWORD *)(v18 + 64) = 0LL;
          ++*(_BYTE *)(v14 + 17);
          if ( !v20 )
          {
            goto LABEL_24;
          }
          goto LABEL_27;
        case 2:
          *(_BYTE *)(v14 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v14 + 24), (_QWORD *)v14);
LABEL_27:
          v21 = *((_DWORD *)v10 + 7) - 1;
          *((_DWORD *)v10 + 7) = v21;
          if ( !v21 )
          {
            v12 = v25;
            goto LABEL_29;
          }
LABEL_24:
          v14 = v28;
          v12 = v25;
          break;
        case 4:
          *(_BYTE *)(v14 + 17) = 5;
          *((_DWORD *)v10 + 7) = 0;
          KiInsertQueueDpc(*(_QWORD *)(v14 + 24), (__int64)v12, v14, 0LL, 0);
          v12 = v25;
          v14 = v28;
          break;
        default:
          KiTryUnwaitThread((__int64)CurrentPrcb, v14, 256LL, 0LL);
          goto LABEL_24;
      }
    }
LABEL_29:
    v10 = v29;
    v27 = v29;
    _InterlockedAnd(v12, 0xFFFFFF7F);
    ++v4;
    if ( v29 != v3 )
    {
      v11 = a3 & 4;
      continue;
    }
    break;
  }
  v22 = 1;
  if ( (a3 & 1) != 0 )
  {
    v23 = KiRemoveBoostThread(CurrentPrcb, (__int64)CurrentPrcb->CurrentThread);
    if ( a2 )
    {
      v22 = 2;
      if ( v23 > a2 )
      {
        a2 = v23;
      }
    }
  }
  if ( (a3 & 2) != 0 && v22 == 1 )
  {
    a2 = 1;
  }
  KiExitDispatcher((_DWORD)CurrentPrcb, 0, v22, a2, v30);
  *a1 = 0LL;
  return v4;
}
