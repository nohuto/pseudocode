/*
 * XREFs of ExpCommitWakeFastResource
 * Callers:
 *     ExpReleaseDisownedFastResourceExclusive
 *     ExpReleaseDisownedFastResourceShared
 *     ExpReleaseFastResourceShared
 *     ExReleaseFastResource
 * Callees:
 *     ?KiAbConvertWaiterToOwnerEntry@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRY@@K@Z
 *     ?KiAbpConvertWaiterToOwner@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@K@Z
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveBoostThread
 *     KiSignalThread
 *     KiTryUnwaitThread
 */

__int64 __fastcall ExpCommitWakeFastResource(volatile signed __int32 **a1, __int64 a2, unsigned int a3, char a4)
{
  volatile signed __int32 *v4; // rdi
  __int64 result; // rax
  char v7; // bl
  unsigned __int8 CurrentIrql; // bp
  struct _KPRCB *CurrentPrcb; // r13
  int v10; // eax
  volatile signed __int32 *v11; // r15
  signed __int8 v12; // cf
  volatile signed __int32 *v13; // rbp
  __int64 v14; // r14
  __int64 v15; // rcx
  __int64 *v16; // rax
  char v17; // al
  __int64 v18; // rbp
  unsigned int v19; // r12d
  char Value; // dl
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // [rsp+30h] [rbp-68h]
  volatile signed __int32 *v24; // [rsp+38h] [rbp-60h]
  unsigned __int8 v25; // [rsp+40h] [rbp-58h]
  unsigned __int16 v26; // [rsp+A8h] [rbp+10h]
  _KSCHEDULING_GROUP_POLICY v27; // [rsp+B0h] [rbp+18h] BYREF
  int v28; // [rsp+B8h] [rbp+20h]

  v27.Value = a3;
  v4 = *a1;
  result = 5LL;
  if ( (a4 & 2) == 0 )
  {
    result = 1LL;
  }
  if ( !v4 )
  {
    return result;
  }
  v7 = result | (2 * (a4 & 1));
  CurrentIrql = KeGetCurrentIrql();
  v25 = CurrentIrql;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v10 = v7 & 4;
  v11 = v4;
  v28 = v10;
  while ( 2 )
  {
    v24 = *(volatile signed __int32 **)v11;
    if ( v10 && *((_QWORD *)v11 + 6) )
    {
      v22 = *((_QWORD *)v11 + 6);
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpConvertWaiterToOwner(
          *(AutoBoost **)(v22 - 48LL * (*(_BYTE *)(v22 + 36) & 0x7F) - 16),
          *((struct _KTHREAD **)v11 + 6),
          (struct AutoBoost::_AB_THREAD_ENTRY *)1);
      }
      else
      {
        LegacyAutoBoost::KiAbConvertWaiterToOwnerEntry(
          *(_QWORD *)(v22 - 88LL * (*(_BYTE *)(v22 + 8) & 0x3F) - 16),
          *((struct _KTHREAD **)v11 + 6),
          (struct _KLOCK_ENTRY *)1);
      }
    }
    v12 = _interlockedbittestandset(v11 + 6, 7u);
    v13 = v11 + 6;
    v27.Value = 0;
    if ( v12 )
    {
      do
      {
        do
        {
          KeYieldProcessorEx(&v27);
        }
        while ( (*v13 & 0x80u) != 0 );
      }
      while ( _interlockedbittestandset(v13, 7u) );
    }
    *((_DWORD *)v11 + 7) = 1;
    v14 = *((_QWORD *)v11 + 4);
    while ( (volatile signed __int32 *)v14 != v11 + 8 )
    {
      v15 = *(_QWORD *)v14;
      v23 = *(_QWORD *)v14;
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
          v26 = *(_WORD *)(v14 + 18);
          LOBYTE(v27.Value) = 0;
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
          if ( *(_BYTE *)(v18 + 388) == 5 )
          {
            Value = KiSignalThread((__int64)CurrentPrcb, v18, v26, v14);
          }
          else
          {
            Value = v27.Value;
          }
          *(_QWORD *)(v18 + 64) = 0LL;
          v13 = v11 + 6;
          ++*(_BYTE *)(v14 + 17);
          if ( !Value )
          {
            goto LABEL_25;
          }
          goto LABEL_28;
        case 2:
          *(_BYTE *)(v14 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v14 + 24), (LIST_ENTRY *)v14);
LABEL_28:
          v21 = *((_DWORD *)v11 + 7) - 1;
          *((_DWORD *)v11 + 7) = v21;
          if ( !v21 )
          {
            goto LABEL_29;
          }
LABEL_25:
          v14 = v23;
          break;
        case 4:
          *(_BYTE *)(v14 + 17) = 5;
          *((_DWORD *)v11 + 7) = 0;
          KiInsertQueueDpc(*(_QWORD *)(v14 + 24), (__int64)v13, v14, 0LL, 0);
          v14 = v23;
          break;
        default:
          KiTryUnwaitThread((__int64)CurrentPrcb, v14, 256LL, 0LL);
          goto LABEL_25;
      }
    }
LABEL_29:
    v11 = v24;
    _InterlockedAnd(v13, 0xFFFFFF7F);
    if ( v24 != v4 )
    {
      v10 = v28;
      continue;
    }
    break;
  }
  KiRemoveBoostThread(CurrentPrcb, CurrentPrcb->CurrentThread);
  KiExitDispatcher(CurrentPrcb, 0LL, 1, (v7 & 2) != 0, v25);
  result = 0LL;
  *a1 = 0LL;
  return result;
}
