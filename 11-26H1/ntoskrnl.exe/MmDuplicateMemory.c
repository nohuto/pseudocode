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
  AutoBoost *v3; // rbx
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v6; // rdx
  int v7; // ebx
  int i; // ebx
  __int64 v9; // rcx
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v11; // al
  bool v12; // zf
  int j; // ebx
  unsigned __int8 v14; // bl
  __int64 v15; // [rsp+30h] [rbp-29h] BYREF
  int v16; // [rsp+38h] [rbp-21h]
  unsigned __int8 v17; // [rsp+44h] [rbp-15h]
  unsigned __int8 v18; // [rsp+45h] [rbp-14h]
  __int64 v19; // [rsp+48h] [rbp-11h]
  PLARGE_INTEGER Timeout; // [rsp+58h] [rbp-1h]
  int v21; // [rsp+70h] [rbp+17h]

  memset_0(&v15, 0, 0x48uLL);
  result = MiInitializeMirrorPacket(&v15, a1);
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
        --*(_WORD *)(v19 + 486);
        v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140E2EF48, 0LL);
        v4 = 17LL;
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E2EF48, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(&qword_140E2EF48, 0LL, v3, &qword_140E2EF48);
        }
        if ( v3 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v3, (void *)v4);
          }
          else
          {
            *((_BYTE *)v3 + 10) = 1;
          }
        }
        MiLockDynamicMemoryShared((__int64)&MiSystemPartition, v19);
        _InterlockedAdd(&dword_140E36998, 1u);
        v5 = 0;
        qword_140E2F0B0 = v19;
        while ( v5 < 2 )
        {
          if ( !(unsigned int)MiUpdateMirrorBitmaps(v5, 0LL, 0LL) )
          {
            v7 = -1073741670;
            goto LABEL_48;
          }
          ++v5;
        }
        for ( i = 0; i < 2; ++i )
        {
          MiActOnMirrorBitmap(i, 1, 1);
        }
        v7 = guard_dispatch_icall_no_overrides(v9);
        if ( v7 >= 0 )
        {
          dword_140E2F068 = 1;
          v7 = MiMirrorBrownPhase((__int64)&v15);
          if ( v7 >= 0 )
          {
            if ( (v16 & 0x802) == 0 && (v21 & 1) != 0 )
            {
              _InterlockedAdd(&dword_140E36398, 0xFFFFFFFF);
              v21 &= ~1u;
            }
            CurrentIrql = KeGetCurrentIrql();
            v17 = CurrentIrql;
            v7 = guard_dispatch_icall_no_overrides(0LL);
            if ( v7 >= 0 )
            {
              v11 = KeGetCurrentIrql();
              v12 = *(_QWORD *)(a1 + 24) == 0LL;
              v18 = v11;
              if ( !v12 )
              {
                for ( j = 0; j < 2; ++j )
                {
                  MiActOnMirrorBitmap(j, 0, 1);
                }
                v11 = v18;
              }
              if ( v11 < 2u )
              {
                v14 = KeGetCurrentIrql();
                if ( v14 != 2 )
                {
                  __writecr8(2uLL);
                }
                if ( KiIrqlFlags )
                {
                  LOBYTE(v6) = 2;
                  KiRaiseIrqlProcessIrqlFlags(v14, v6);
                }
                v18 = v14;
              }
              MiLockAllMemoryLists();
              if ( (v21 & 1) != 0 )
              {
                _InterlockedAdd(&dword_140E36398, 0xFFFFFFFF);
                v21 &= ~1u;
              }
              dword_140E2F068 = 2;
              v7 = MiMirrorBlackPhase((__int64)&v15);
              if ( v7 >= 0 )
              {
                v7 = MiMirrorVerify(a1);
                if ( v7 >= 0 )
                {
                  if ( (v21 & 4) == 0 && (dword_140E36988 & 8) != 0 )
                  {
                    _InterlockedAdd(&dword_140E2F0A8, 1u);
                    v21 |= 0x10u;
                  }
                  v7 = guard_dispatch_icall_no_overrides(1LL);
                  if ( v7 == 1073742484 && (v21 & 4) == 0 )
                  {
                    MiIterateOverPartitions((__int64)MiResumeMarkPageLists, (__int64)&v15);
                    v21 |= 2u;
                    if ( (dword_140E36988 & 8) != 0 )
                    {
                      MiRecordPostHibernateZeroPages((__int64)&v15);
                    }
                    v7 = 0;
                  }
                }
              }
            }
          }
        }
LABEL_48:
        MiMirrorComplete((__int64)&v15, v6);
        return v7;
      }
    }
  }
  return result;
}
