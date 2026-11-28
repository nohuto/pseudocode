/*
 * XREFs of HidpFdoEnqueuePdoDevicePresenceNotification @ 0x1800131FC
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x180007710 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdqqd @ 0x18000C844 (WPP_RECORDER_AND_TRACE_SF_qdqqd.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqq @ 0x180013578 (WPP_RECORDER_AND_TRACE_SF_qdqq.c)
 */

__int64 __fastcall HidpFdoEnqueuePdoDevicePresenceNotification(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // bl
  int v7; // edx
  int v8; // r8d
  unsigned int v9; // r13d
  __int64 *v10; // rdi
  __int64 v11; // rdx
  __int64 **v12; // rcx
  __int64 v13; // rax
  char v14; // r10
  __int64 v15; // r9
  __int64 *v16; // rcx
  __int64 **v17; // rax
  __int64 v19; // [rsp+48h] [rbp-60h]
  KSPIN_LOCK *SpinLock; // [rsp+70h] [rbp-38h]
  KIRQL NewIrql; // [rsp+C8h] [rbp+20h]

  SpinLock = (KSPIN_LOCK *)(a1 + 1944);
  v6 = 1;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1944));
  if ( *(_BYTE *)(a1 + 1952) == 1 )
  {
    v9 = -1073741823;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 3u )
    {
      v6 = 0;
    }
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qdqqd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v6,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(a1 + 672),
        3u,
        0xCu,
        0x10u,
        (__int64)&WPP_aade66d4a7573ba4c5e58b1ed440a39c_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 32LL),
        *(_DWORD *)(a2 + 8),
        *(_QWORD *)(a2 + 48),
        a3,
        -1073741823);
  }
  else
  {
    LOBYTE(v7) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqq(
        WPP_GLOBAL_Control->AttachedDevice,
        v7,
        v8,
        *(_QWORD *)(a1 + 672),
        4,
        12,
        17,
        (__int64)&WPP_aade66d4a7573ba4c5e58b1ed440a39c_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 32LL),
        *(_DWORD *)(a2 + 8),
        *(_QWORD *)(a2 + 48),
        a3);
    }
    v10 = (__int64 *)(a3 + 168);
    v11 = a1;
    *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
    *(_QWORD *)(a3 + 120) = a2;
    v12 = *(__int64 ***)(a1 + 1968);
    if ( *v12 != (__int64 *)(a1 + 1960) )
      goto LABEL_39;
    *v10 = a1 + 1960;
    *(_QWORD *)(a3 + 176) = v12;
    *v12 = v10;
    *(_QWORD *)(a1 + 1968) = v10;
    v13 = _InterlockedExchange64(
            (volatile __int64 *)(a3 + 104),
            (__int64)&HidpPdoDevicePresenceNotificationCancelRoutine);
    if ( !v13 )
    {
      v9 = 259;
      goto LABEL_38;
    }
    _InterlockedExchange64((volatile __int64 *)(a3 + 104), v13);
    v9 = -1073741808;
    v14 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v19) = *(_DWORD *)(a2 + 8);
      WPP_RECORDER_AND_TRACE_SF_qdqqd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v14,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(a1 + 672),
        2u,
        0xCu,
        0x12u,
        (__int64)&WPP_aade66d4a7573ba4c5e58b1ed440a39c_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 32LL),
        v19,
        *(_QWORD *)(a2 + 48),
        a3,
        -1073741808);
      v11 = a1;
    }
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v6 = 0;
    }
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = *(_QWORD *)(v11 + 672);
      LOBYTE(v11) = v6;
      LOBYTE(v8) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqq(
        WPP_GLOBAL_Control->AttachedDevice,
        v11,
        v8,
        v15,
        2,
        12,
        19,
        (__int64)&WPP_aade66d4a7573ba4c5e58b1ed440a39c_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 32LL),
        *(_DWORD *)(a2 + 8),
        *(_QWORD *)(a2 + 48),
        a3);
    }
    v16 = (__int64 *)*v10;
    if ( *(__int64 **)(*v10 + 8) != v10 || (v17 = *(__int64 ***)(a3 + 176), *v17 != v10) )
LABEL_39:
      __fastfail(3u);
    *v17 = v16;
    v16[1] = (__int64)v17;
  }
LABEL_38:
  KeReleaseSpinLock(SpinLock, NewIrql);
  return v9;
}
