/*
 * XREFs of MmDuplicateMemory
 * Callers:
 *     IopLiveDumpCapture
 *     MmCreateMirror
 *     PnprInitiateReplaceOperation
 *     PopTransitionToSleep
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 *     KeWaitForSingleObject
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiActOnMirrorBitmap
 *     MiInitializeMirrorPacket
 *     MiIterateOverPartitions
 *     MiLockAllMemoryLists
 *     MiLockDynamicMemoryShared
 *     MiMirrorBlackPhase
 *     MiMirrorBrownPhase
 *     MiMirrorComplete
 *     MiMirrorVerify
 *     MiRecordPostHibernateZeroPages
 *     MiUpdateMirrorBitmaps
 *     MmLockPagableSectionByHandle
 */

int __fastcall MmDuplicateMemory(__int64 a1)
{
  int result; // eax
  struct _KLOCK_ENTRIES *v3; // r9
  AutoBoost *v4; // rbx
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // rdx
  int v8; // ebx
  int i; // ebx
  __int64 v10; // rcx
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v12; // al
  bool v13; // zf
  int j; // ebx
  unsigned __int8 v15; // bl
  __int64 v16; // [rsp+30h] [rbp-29h] BYREF
  int v17; // [rsp+38h] [rbp-21h]
  unsigned __int8 v18; // [rsp+44h] [rbp-15h]
  unsigned __int8 v19; // [rsp+45h] [rbp-14h]
  struct _KTHREAD *v20; // [rsp+48h] [rbp-11h]
  PLARGE_INTEGER Timeout; // [rsp+58h] [rbp-1h]
  int v22; // [rsp+70h] [rbp+17h]

  memset_0(&v16, 0, 0x48uLL);
  result = MiInitializeMirrorPacket(&v16, a1);
  if ( result >= 0 )
  {
    result = KeWaitForSingleObject(&stru_140E2F070, WrVirtualMemory, 0, 0, Timeout);
    if ( result >= 0 )
    {
      if ( result == 258 )
      {
        return 258;
      }
      else
      {
        if ( (MiFlags & 4) == 0 )
        {
          MmLockPagableSectionByHandle(*(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4));
        }
        --v20->SpecialApcDisable;
        v4 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E2EF48, 0LL, 0LL, v3);
        v5 = 17LL;
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E2EF48, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(&qword_140E2EF48, 0, v4, (struct _KLOCK_ENTRIES *)&qword_140E2EF48);
        }
        if ( v4 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v4, (void *)v5);
          }
          else
          {
            *((_BYTE *)v4 + 10) = 1;
          }
        }
        MiLockDynamicMemoryShared((__int64)&MiSystemPartition, v20);
        _InterlockedAdd(&dword_140E36998, 1u);
        v6 = 0;
        qword_140E2F0B0 = (__int64)v20;
        while ( v6 < 2 )
        {
          if ( !(unsigned int)MiUpdateMirrorBitmaps(v6, 0LL, 0LL) )
          {
            v8 = -1073741670;
            goto LABEL_48;
          }
          ++v6;
        }
        for ( i = 0; i < 2; ++i )
        {
          MiActOnMirrorBitmap(i, 1, 1);
        }
        v8 = guard_dispatch_icall_no_overrides(v10);
        if ( v8 >= 0 )
        {
          dword_140E2F068 = 1;
          v8 = MiMirrorBrownPhase((__int64)&v16);
          if ( v8 >= 0 )
          {
            if ( (v17 & 0x802) == 0 && (v22 & 1) != 0 )
            {
              _InterlockedAdd(&dword_140E36398, 0xFFFFFFFF);
              v22 &= ~1u;
            }
            CurrentIrql = KeGetCurrentIrql();
            v18 = CurrentIrql;
            v8 = guard_dispatch_icall_no_overrides(0LL);
            if ( v8 >= 0 )
            {
              v12 = KeGetCurrentIrql();
              v13 = *(_QWORD *)(a1 + 24) == 0LL;
              v19 = v12;
              if ( !v13 )
              {
                for ( j = 0; j < 2; ++j )
                {
                  MiActOnMirrorBitmap(j, 0, 1);
                }
                v12 = v19;
              }
              if ( v12 < 2u )
              {
                v15 = KeGetCurrentIrql();
                if ( v15 != 2 )
                {
                  __writecr8(2uLL);
                }
                if ( KiIrqlFlags )
                {
                  LOBYTE(v7) = 2;
                  KiRaiseIrqlProcessIrqlFlags(v15, v7);
                }
                v19 = v15;
              }
              MiLockAllMemoryLists();
              if ( (v22 & 1) != 0 )
              {
                _InterlockedAdd(&dword_140E36398, 0xFFFFFFFF);
                v22 &= ~1u;
              }
              dword_140E2F068 = 2;
              v8 = MiMirrorBlackPhase((__int64)&v16);
              if ( v8 >= 0 )
              {
                v8 = MiMirrorVerify(a1);
                if ( v8 >= 0 )
                {
                  if ( (v22 & 4) == 0 && (dword_140E36988 & 8) != 0 )
                  {
                    _InterlockedAdd(&dword_140E2F0A8, 1u);
                    v22 |= 0x10u;
                  }
                  v8 = guard_dispatch_icall_no_overrides(1LL);
                  if ( v8 == 1073742484 && (v22 & 4) == 0 )
                  {
                    MiIterateOverPartitions((__int64)MiResumeMarkPageLists, (__int64)&v16);
                    v22 |= 2u;
                    if ( (dword_140E36988 & 8) != 0 )
                    {
                      MiRecordPostHibernateZeroPages((__int64)&v16);
                    }
                    v8 = 0;
                  }
                }
              }
            }
          }
        }
LABEL_48:
        MiMirrorComplete((__int64)&v16, v7);
        return v8;
      }
    }
  }
  return result;
}
