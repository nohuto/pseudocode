/*
 * XREFs of EtwpNotifyDisallowedGuidChange
 * Callers:
 *     EtwpUpdateDisallowedGuids
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpBuildNotificationPacket
 *     EtwpCalculateUpdateNotification
 *     EtwpFindGuidEntryByGuid
 *     EtwpIsGuidAllowed
 *     EtwpSendDataBlock
 *     EtwpUnreferenceDataBlock
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateRegEntryEnableMask
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PsGetCurrentThreadProcessId
 */

_QWORD *__fastcall EtwpNotifyDisallowedGuidChange(_DWORD *a1, __int64 a2, int a3)
{
  int v4; // r12d
  _QWORD *result; // rax
  _QWORD *v7; // rdi
  struct _KTHREAD *CurrentThread; // r9
  unsigned __int64 *v9; // rbx
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // rsi
  int v13; // eax
  __m256i *v14; // rsi
  struct _KLOCK_ENTRIES *v15; // r9
  _QWORD *v16; // rbp
  _QWORD *v17; // rcx
  _QWORD *v18; // r13
  struct _KLOCK_ENTRIES *v19; // r14
  __int64 v20; // rbp
  _RTL_BALANCED_NODE *v21; // rcx
  __int64 v22; // r11
  unsigned int i; // edx
  __int64 v25; // r8
  unsigned __int8 v26; // al
  unsigned __int16 v27; // bx
  __int64 v28; // r15
  __m256i *v29; // r12
  char updated; // al
  __int64 v31; // r8
  char v32; // bl
  unsigned __int64 v33; // rax
  signed __int64 v34; // r8
  __int64 v35; // rtt
  struct _KTHREAD *v36; // rax
  AutoBoost *v37; // rax
  void *v38; // rdx
  AutoBoost *v39; // rbx
  __int64 v40; // rax
  _QWORD *v41; // rax
  unsigned __int64 v42; // rax
  signed __int64 v43; // r8
  __int64 v44; // rtt
  __m256i *v45; // [rsp+40h] [rbp-68h] BYREF
  _QWORD *v46; // [rsp+48h] [rbp-60h]
  struct _KLOCK_ENTRIES *v47; // [rsp+50h] [rbp-58h]
  struct _KLOCK_ENTRIES *v48; // [rsp+58h] [rbp-50h]
  _QWORD *v49; // [rsp+60h] [rbp-48h]
  unsigned __int8 v52; // [rsp+C8h] [rbp+20h]
  unsigned __int16 v53; // [rsp+C8h] [rbp+20h]

  v4 = a3;
  v45 = 0LL;
  result = EtwpFindGuidEntryByGuid(*(_QWORD *)(a2 + 1360), (GUID *)a1, 0);
  v49 = result;
  v7 = result;
  if ( result )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v9 = result + 83;
    v10 = (AutoBoost *)KeAbPreAcquire((__int64)(result + 83), 0LL, 0LL, (struct _KLOCK_ENTRIES *)CurrentThread);
    v12 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v9, v10, (struct _KTHREAD *)v9);
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v12, v11);
      }
      else
      {
        *((_BYTE *)v12 + 10) = 1;
      }
    }
    v7[84] = KeGetCurrentThread();
    v13 = EtwpBuildNotificationPacket((__int64)v7, 0LL, 0, &v45);
    v14 = v45;
    if ( !v13 )
    {
      v45->m256i_i32[0] = 3;
      *(_OWORD *)&v14[1].m256i_u64[1] = *(_OWORD *)a1;
      v14[1].m256i_i32[1] = PsGetCurrentThreadProcessId();
      if ( EtwpIsGuidAllowed(a2, a1) != (v4 == 0) )
      {
        v16 = 0LL;
        v46 = 0LL;
        if ( !v7[82] )
        {
          v17 = (_QWORD *)v7[2];
          if ( v17 != v7 + 2 )
          {
            v16 = v17 - 2;
            v46 = v17 - 2;
          }
        }
        v18 = v7;
        v52 = 0;
        while ( 1 )
        {
          v19 = (struct _KLOCK_ENTRIES *)v18[7];
          if ( v19 != (struct _KLOCK_ENTRIES *)(v18 + 7) )
          {
            v20 = v52;
            do
            {
              v21 = v19->Entries[0].TreeNode.Children[1];
              v15 = v19;
              v47 = v19;
              v22 = (__int64)v19;
              v48 = v19;
              v19 = (struct _KLOCK_ENTRIES *)v19->Thread;
              if ( v21 )
              {
                if ( (_BYTE)v20 )
                {
                  v21 = v21[27].Children[1];
                }
                if ( !(v4
                     ? LODWORD(v21[4].Children[0]) == 0
                     : *((_WORD *)&v15->Entries[0].BoostBitmap.2 + 2 * v20 + 3) == 0) )
                {
                  for ( i = 0; i < 0x10; ++i )
                  {
                    v25 = 32LL * i;
                    if ( *(unsigned __int16 *)((char *)&v21[5].Right + v25 + 6) == *(_DWORD *)a2
                      && *(_DWORD *)((char *)&v21[5].Right + v25) )
                    {
                      v26 = 1 << i;
                      if ( 1 << i )
                      {
                        v53 = v26;
                        if ( v4 || (v26 & *((_WORD *)&v15->Entries[0].BoostBitmap.2 + 2 * v20 + 3)) != 0 )
                        {
                          v27 = *((_WORD *)&v15->Entries[0].BoostBitmap.2 + 2 * v20 + 3);
                          EtwpUpdateRegEntryEnableMask(v22, a2, v26, 2, v20, v4);
                          v28 = (__int64)v48;
                          v29 = v14;
                          updated = EtwpCalculateUpdateNotification(
                                      (__int64)v48,
                                      v53,
                                      v27,
                                      *((_WORD *)&v47->Entries[0].BoostBitmap.2 + 2 * v20 + 3),
                                      2,
                                      v20,
                                      a3,
                                      &v45);
                          v14 = v45;
                          v32 = updated;
                          if ( v29 != v45 )
                          {
                            if ( v45 )
                            {
                              EtwpUnreferenceDataBlock(v29->m256i_i32);
                            }
                            else
                            {
                              v14 = v29;
                              v45 = v29;
                            }
                          }
                          if ( v32 )
                          {
                            EtwpSendDataBlock(v28, (__int64)v14, v31);
                          }
                          v4 = a3;
                        }
                      }
                      break;
                    }
                  }
                }
              }
            }
            while ( v19 != (struct _KLOCK_ENTRIES *)(v18 + 7) );
            v7 = v49;
            v16 = v46;
          }
          if ( v18 != v7 )
          {
            v18[84] = 0LL;
            _m_prefetchw(v18 + 83);
            v42 = v18[83];
            v43 = v42 - 16;
            if ( v42 >> 4 <= 1 )
            {
              v43 = 0LL;
            }
            if ( (v42 & 2) != 0 || (v44 = v18[83], v44 != _InterlockedCompareExchange64(v18 + 83, v43, v42)) )
            {
              ExfReleasePushLock((struct _LIST_ENTRY *)(v18 + 83));
            }
            KeAbPostRelease((ULONG_PTR)(v18 + 83));
            KeLeaveCriticalRegion();
          }
          if ( !v16 )
          {
            break;
          }
          v36 = KeGetCurrentThread();
          v18 = v16;
          v52 = 1;
          --v36->KernelApcDisable;
          v37 = (AutoBoost *)KeAbPreAcquire((__int64)(v16 + 83), 0LL, 0LL, v15);
          v39 = v37;
          if ( _interlockedbittestandset64((volatile signed __int32 *)v16 + 166, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(v16 + 83, v37, (struct _KTHREAD *)(v16 + 83));
          }
          if ( v39 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v39, v38);
            }
            else
            {
              *((_BYTE *)v39 + 10) = 1;
            }
          }
          v16[84] = KeGetCurrentThread();
          v40 = v16[2];
          v16 = 0LL;
          v41 = (_QWORD *)(v40 - 16);
          if ( v41 != v7 )
          {
            v16 = v41;
          }
          v46 = v16;
        }
      }
    }
    if ( v14 )
    {
      EtwpUnreferenceDataBlock(v14->m256i_i32);
    }
    v7[84] = 0LL;
    _m_prefetchw(v7 + 83);
    v33 = v7[83];
    v34 = v33 - 16;
    if ( v33 >> 4 <= 1 )
    {
      v34 = 0LL;
    }
    if ( (v33 & 2) != 0 || (v35 = v7[83], v35 != _InterlockedCompareExchange64(v7 + 83, v34, v33)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)(v7 + 83));
    }
    KeAbPostRelease((ULONG_PTR)(v7 + 83));
    KeLeaveCriticalRegion();
    return (_QWORD *)EtwpUnreferenceGuidEntry(v7);
  }
  return result;
}
