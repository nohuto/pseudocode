/*
 * XREFs of SendCaptureStateNotificationsWorker
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpBuildNotificationPacket
 *     EtwpComputeRegEntryEnableInfo
 *     EtwpFindGuidEntryByGuid
 *     EtwpGetEnableInfoIndex
 *     EtwpReleaseLoggerContext
 *     EtwpSendDataBlock
 *     EtwpUnreferenceDataBlock
 *     EtwpUnreferenceGuidEntry
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExfTryToWakePushLock
 *     ExSetTimer
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 */

void __fastcall SendCaptureStateNotificationsWorker(__int16 *a1)
{
  __int64 v2; // r14
  volatile signed __int64 *v3; // rbx
  struct _KLOCK_ENTRIES *v4; // r9
  AutoBoost *v5; // rax
  AutoBoost *v6; // rdi
  char v7; // dl
  char v8; // di
  unsigned int v9; // r13d
  char *Pool2; // rax
  char *v11; // r15
  char *v12; // rbx
  unsigned __int16 v13; // r14
  __int64 v14; // rcx
  _QWORD *GuidEntryByGuid; // rax
  struct _KLOCK_ENTRIES *v16; // r9
  _QWORD *v17; // r15
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int64 *v19; // r13
  AutoBoost *v20; // rax
  void *v21; // rdx
  AutoBoost *v22; // rdi
  __int64 v23; // rdi
  bool v24; // zf
  int v25; // r13d
  __int64 v26; // r8
  unsigned __int64 v27; // rax
  signed __int64 v28; // r8
  __int64 v29; // rtt
  AutoBoost *v30; // rax
  AutoBoost *v31; // rdi
  char v32; // dl
  char *v33; // [rsp+20h] [rbp-89h]
  __int64 v34; // [rsp+30h] [rbp-79h]
  _EXT_SET_PARAMETERS_V0 Parameters; // [rsp+38h] [rbp-71h] BYREF
  _OWORD v36[4]; // [rsp+48h] [rbp-61h] BYREF
  int v37; // [rsp+90h] [rbp-19h] BYREF
  __int16 v38; // [rsp+96h] [rbp-13h]
  char v39; // [rsp+110h] [rbp+67h]
  __int16 v40; // [rsp+118h] [rbp+6Fh]
  char *v41; // [rsp+120h] [rbp+77h] BYREF
  volatile signed __int32 *v42; // [rsp+128h] [rbp+7Fh] BYREF

  v42 = 0LL;
  Parameters = 0LL;
  memset_0((char *)v36 + 8, 0, 0x70uLL);
  v2 = *((_QWORD *)a1 + 168);
  v3 = (volatile signed __int64 *)(a1 + 344);
  v34 = v2;
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)(a1 + 344), 0LL, 0LL, v4);
  v6 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)a1 + 172, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)a1 + 86, v5, (struct _KTHREAD *)(a1 + 344));
  }
  v7 = 1;
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, (void *)1);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  *(_DWORD *)(v2 + 64) = 0;
  v8 = v7;
  v39 = v7;
  if ( *((_DWORD *)a1 + 80) && (v9 = *(unsigned __int16 *)(v2 + 16), (v40 = v9) != 0) )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 16LL * *(unsigned __int16 *)(v2 + 16), 'twtE');
    v33 = Pool2;
    v11 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, *(const void **)(v2 + 24), 16LL * v9);
      if ( (_InterlockedExchangeAdd64(v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)a1 + 86);
      }
      KeAbPostRelease((ULONG_PTR)(a1 + 344));
      *(_QWORD *)&v36[0] = 0x7800000003LL;
      LODWORD(v41) = 0;
      v12 = v33;
      v13 = 0;
      do
      {
        v14 = *((_QWORD *)a1 + 170);
        v41 = &v12[16 * v13];
        GuidEntryByGuid = EtwpFindGuidEntryByGuid(v14, v41, 0);
        v17 = GuidEntryByGuid;
        if ( GuidEntryByGuid )
        {
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          v19 = GuidEntryByGuid + 83;
          v20 = (AutoBoost *)KeAbPreAcquire((__int64)(GuidEntryByGuid + 83), 0LL, 0LL, v16);
          v22 = v20;
          if ( _interlockedbittestandset64((volatile signed __int32 *)v19, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(v19, v20, (struct _KTHREAD *)v19);
          }
          if ( v22 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v22, v21);
            }
            else
            {
              *((_BYTE *)v22 + 10) = 1;
            }
          }
          v17[84] = KeGetCurrentThread();
          v23 = v17[7];
          *(_OWORD *)((char *)&v36[2] + 8) = *(_OWORD *)v41;
          if ( (_QWORD *)v23 != v17 + 7 )
          {
            while ( 1 )
            {
              v24 = (*(_BYTE *)(v23 + 98) & 1) == 0;
              LODWORD(v41) = 0;
              if ( !v24 )
              {
                goto LABEL_26;
              }
              if ( !EtwpGetEnableInfoIndex((__int64)v17, *(_DWORD *)a1, (unsigned int *)&v41) )
              {
                goto LABEL_26;
              }
              v25 = *(unsigned __int16 *)(v23 + 100);
              if ( !_bittest(&v25, (unsigned __int8)v41) )
              {
                goto LABEL_26;
              }
              EtwpComputeRegEntryEnableInfo(v23, (__int64)&v37);
              v38 = *a1;
              v37 = 2;
              if ( (int)EtwpBuildNotificationPacket((__int64)v17, v36, v25, &v42) >= 0 )
              {
                break;
              }
LABEL_27:
              if ( (_QWORD *)v23 == v17 + 7 )
              {
                v12 = v33;
                goto LABEL_29;
              }
            }
            EtwpSendDataBlock(v23, (__int64)v42, v26);
            EtwpUnreferenceDataBlock(v42);
LABEL_26:
            v23 = *(_QWORD *)v23;
            goto LABEL_27;
          }
LABEL_29:
          v17[84] = 0LL;
          _m_prefetchw(v17 + 83);
          v27 = v17[83];
          v28 = v27 - 16;
          if ( v27 >> 4 <= 1 )
          {
            v28 = 0LL;
          }
          if ( (v27 & 2) != 0 || (v29 = v17[83], v29 != _InterlockedCompareExchange64(v17 + 83, v28, v27)) )
          {
            ExfReleasePushLock(v17 + 83);
          }
          KeAbPostRelease((ULONG_PTR)(v17 + 83));
          KeLeaveCriticalRegion();
          EtwpUnreferenceGuidEntry(v17);
          LOWORD(v9) = v40;
        }
        ++v13;
      }
      while ( v13 < (unsigned __int16)v9 );
      v3 = (volatile signed __int64 *)(a1 + 344);
      v11 = v33;
      v8 = 0;
      if ( *((_DWORD *)a1 + 80) )
      {
        *(_QWORD *)&Parameters.Version = 0LL;
        Parameters.NoWakeTolerance = -1LL;
        v30 = (AutoBoost *)KeAbPreAcquire((__int64)v3, 0LL, 0LL, v16);
        v31 = v30;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v3, v30, (struct _KTHREAD *)v3);
        }
        v32 = 1;
        if ( v31 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v31, (void *)1);
          }
          else
          {
            *((_BYTE *)v31 + 10) = 1;
          }
        }
        v8 = v32;
        if ( *(_WORD *)(v34 + 16) && !*(_DWORD *)(v34 + 64) )
        {
          ExSetTimer(*(PEX_TIMER *)(v34 + 8), *(_QWORD *)v34, 0LL, &Parameters);
          *(_DWORD *)(v34 + 64) = 1;
        }
      }
    }
    else
    {
      v8 = v39;
    }
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  if ( v8 )
  {
    if ( (_InterlockedExchangeAdd64(v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v3);
    }
    KeAbPostRelease((ULONG_PTR)v3);
  }
  EtwpReleaseLoggerContext((unsigned int *)a1, 0);
}
