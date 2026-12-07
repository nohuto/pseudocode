/*
 * XREFs of CmFcManagerUpdateFeatureUsageSubscriptions
 * Callers:
 *     CmUpdateFeatureUsageSubscription
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmFcpManagerCreateSection
 *     CmFcpManagerPublishChangeNotifications
 *     CmFcpMapSection
 *     CmFcpUnmapSection
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 *     ObfDereferenceObject
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcBufferManagerReferenceBuffers
 *     RtlpFcBufferManagerUpdateBuffers
 *     RtlpFcUpdateUsageTriggers
 *     RtlpFcValidateFeatureUsageSubscriptionBuffer
 *     RtlpFcWriteHighLowHigh
 */

__int64 __fastcall CmFcManagerUpdateFeatureUsageSubscriptions(__int64 a1, __int64 a2, unsigned int a3)
{
  void *v3; // rsi
  __int64 v4; // r13
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v6; // r9
  AutoBoost *v7; // rax
  void *v8; // rdx
  signed __int8 v9; // cf
  AutoBoost *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r15
  LONGLONG v13; // r14
  __int64 v14; // r12
  unsigned int *v15; // rcx
  NTSTATUS updated; // eax
  int v17; // ebx
  struct _KLOCK_ENTRIES *v18; // r9
  AutoBoost *v19; // rax
  void *v20; // rdx
  AutoBoost *v21; // rbx
  PVOID v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  struct _KLOCK_ENTRIES *v25; // r9
  __int64 i; // rdi
  __int64 v28; // rdx
  LARGE_INTEGER v30; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+40h] [rbp-C0h] BYREF
  LONGLONG v32; // [rsp+48h] [rbp-B8h] BYREF
  void *v33; // [rsp+50h] [rbp-B0h]
  __int64 v34; // [rsp+58h] [rbp-A8h]
  __int64 v35; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v36[6]; // [rsp+70h] [rbp-90h] BYREF
  LONGLONG v37; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int *v38; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v39[4]; // [rsp+B0h] [rbp-50h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v40; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]

  v3 = 0LL;
  v31 = a2;
  v4 = 0LL;
  v30.QuadPart = 0LL;
  v35 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  memset_0(v36, 0, 0x60uLL);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140EFBE50, 0LL, 0LL, v6);
  v9 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140EFBE50, 0LL);
  v10 = v7;
  if ( v9 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140EFBE50, v7, (struct _KTHREAD *)&stru_140EFBE50);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v8);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  RtlpFcBufferManagerReferenceBuffers((__int64)qword_140EFBEC8, (__int64)&v30, &v35);
  v12 = v35;
  v13 = v30.QuadPart + 1;
  if ( v30.QuadPart == -1 )
  {
    v13 = 1LL;
  }
  v14 = v13;
  v15 = *(unsigned int **)(v35 + 56);
  v32 = v13;
  v37 = v13;
  v30.QuadPart = 0LL;
  updated = RtlpFcUpdateUsageTriggers(v15, v11, (void *)v31, a3, 0LL, (unsigned __int64 *)&v30.QuadPart);
  v17 = updated;
  if ( updated >= 0 )
  {
    goto LABEL_9;
  }
  if ( updated == STATUS_BUFFER_OVERFLOW )
  {
    v17 = CmFcpManagerCreateSection(v30, v13, (void *)CmFcSystemManager[0], &v32);
    if ( v17 >= 0 )
    {
      v17 = CmFcpMapSection(&v32, &v37);
      if ( v17 >= 0 )
      {
        v17 = RtlpFcUpdateUsageTriggers(*(unsigned int **)(v12 + 56), v28, (void *)v31, a3, v38, v39);
        if ( v17 >= 0 )
        {
          if ( (int)RtlpFcValidateFeatureUsageSubscriptionBuffer(v38, v39[0]) >= 0 )
          {
            v4 = v34;
            v3 = v33;
            v14 = v32;
LABEL_9:
            RtlpFcBufferManagerDereferenceBuffers(qword_140EFBEC8, v12);
            v19 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140EFBE48, 0LL, 0LL, v18);
            v9 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140EFBE48, 0LL);
            v21 = v19;
            if ( v9 )
            {
              ExfAcquirePushLockExclusiveEx(
                (unsigned __int64 *)&stru_140EFBE48,
                v19,
                (struct _KTHREAD *)&stru_140EFBE48);
            }
            if ( v21 )
            {
              if ( (KiAbpGlobalState & 1) != 0 )
              {
                AutoBoost::KiAbpPostAcquire(v21, v20);
              }
              else
              {
                *((_BYTE *)v21 + 10) = 1;
              }
            }
            v22 = qword_140EFBEA0;
            qword_140EFBEA0 = v3;
            qword_140EFBE98 = v14;
            v3 = v22;
            qword_140EFBEA8 = v4;
            RtlpFcBufferManagerUpdateBuffers(qword_140EFBEC8, v13, (__int64)v36);
            RtlpFcWriteHighLowHigh((__int64)&qword_140EFBE58, v13);
            RtlpFcWriteHighLowHigh(MmWriteableSharedUserData + 2704, v13);
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EFBE48, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EFBE48);
            }
            KeAbPostRelease((ULONG_PTR)&stru_140EFBE48);
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EFBE50, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EFBE50);
            }
            KeAbPostRelease((ULONG_PTR)&stru_140EFBE50);
            CmFcpManagerPublishChangeNotifications(v23, v13, v24, v25);
            v17 = 0;
            goto LABEL_19;
          }
          if ( (unsigned int)dword_140E09F70 > 5 && tlgKeywordOn((__int64)&dword_140E09F70, 0x400000000001LL) )
          {
            v31 = 0x1000000LL;
            v41 = &v31;
            v42 = 8LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140E09F70,
              (unsigned __int8 *)&dword_14005A014,
              0LL,
              0LL,
              3u,
              &v40);
          }
          v17 = -1073741595;
        }
      }
    }
    v3 = v33;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EFBE50, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EFBE50);
  }
  KeAbPostRelease((ULONG_PTR)&stru_140EFBE50);
  if ( v12 )
  {
    RtlpFcBufferManagerDereferenceBuffers(qword_140EFBEC8, v12);
  }
LABEL_19:
  for ( i = 0LL; i != 4; ++i )
  {
    CmFcpUnmapSection((__int64)&v36[3 * i]);
  }
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v17;
}
