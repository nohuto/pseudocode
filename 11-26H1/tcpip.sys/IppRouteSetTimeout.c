/*
 * XREFs of IppRouteSetTimeout
 * Callers:
 *     IppCompartmentSetTimeout
 * Callees:
 *     Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledDeviceUsageNoInline
 *     IppDereferenceRoute
 *     IppRouteTimeout
 *     RtlAcquireScalableWriteLockAtDpcLevel
 *     RtlAcquireWriteLockAtDpcLevel
 *     TtFireTimerEx
 *     TtInitializeTimer
 *     TtIsTableEmpty
 */

void __fastcall IppRouteSetTimeout(__int64 a1, unsigned int a2)
{
  __int64 v2; // r14
  int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // rax
  _QWORD *v8; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  _KLOCK_QUEUE_HANDLE *i; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  __m128i *v13; // rbx
  __int128 v14; // [rsp+20h] [rbp-50h] BYREF
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v17; // [rsp+58h] [rbp-18h] BYREF

  v2 = a1 + 256;
  v15 = 0LL;
  v14 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v17, 0, sizeof(v17));
  RtlAcquireScalableWriteLockAtDpcLevel(a1 + 256, &LockHandle);
  if ( TtIsTableEmpty(*(_QWORD *)(a1 + 584), 0) || (v5 = TtFireTimerEx(*(_QWORD *)(a1 + 584), a2, &v15)) == 0 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    *((_QWORD *)&v14 + 1) = &v14;
    *(_QWORD *)&v14 = &v14;
    while ( 1 )
    {
      v6 = v15;
      if ( (__int128 *)v15 == &v15 )
      {
        break;
      }
      if ( *(__int128 **)(v15 + 8) != &v15 )
      {
        goto LABEL_20;
      }
      v7 = *(_QWORD *)v15;
      if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) != (_QWORD)v15 )
      {
        goto LABEL_20;
      }
      *(_QWORD *)&v15 = *(_QWORD *)v15;
      *(_QWORD *)(v7 + 8) = &v15;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v6 - 48)) <= 1 )
      {
        __fastfail(0xEu);
      }
      v8 = (_QWORD *)*((_QWORD *)&v14 + 1);
      if ( **((__int128 ***)&v14 + 1) != &v14 )
      {
LABEL_20:
        __fastfail(3u);
      }
      *(_QWORD *)(v6 + 104) = *((_QWORD *)&v14 + 1);
      *(_QWORD *)(v6 + 96) = &v14;
      *v8 = v6 + 96;
      *((_QWORD *)&v14 + 1) = v6 + 96;
      if ( (Feature_DPT_K2_RouteTimer_ReInit__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_DPT_K2_RouteTimer_ReInit__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledDeviceUsageNoInline();
      }
      if ( IsEnabledDeviceUsageNoInline )
      {
        TtInitializeTimer(v6);
      }
    }
    for ( i = &LockHandle; ; i = &v17 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(i);
      v11 = v14;
      if ( (__int128 *)v14 == &v14 )
      {
        break;
      }
      if ( *(__int128 **)(v14 + 8) != &v14 )
      {
        goto LABEL_20;
      }
      v12 = *(_QWORD *)v14;
      if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != (_QWORD)v14 )
      {
        goto LABEL_20;
      }
      *(_QWORD *)&v14 = *(_QWORD *)v14;
      v13 = (__m128i *)(v11 - 176);
      *(_QWORD *)(v12 + 8) = &v14;
      RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)(v11 - 120) + 376LL, &v17);
      RtlAcquireScalableWriteLockAtDpcLevel(v2, &LockHandle);
      IppRouteTimeout(a1, v13);
      IppDereferenceRoute(v13->m128i_i64);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 22880LL) += v5;
    IppTimerProtocolTimersProcessed += v5;
  }
}
