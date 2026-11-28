/*
 * XREFs of HidpPdoDevicePresenceNotificationCancelRoutine @ 0x180026E00
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdqqd @ 0x18000C844 (WPP_RECORDER_AND_TRACE_SF_qdqqd.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqq @ 0x180013578 (WPP_RECORDER_AND_TRACE_SF_qdqq.c)
 */

void __fastcall HidpPdoDevicePresenceNotificationCancelRoutine(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbp
  _QWORD *v5; // r15
  char v6; // bl
  char v7; // dl
  KIRQL v8; // r10
  _QWORD *i; // rdx
  _QWORD *v10; // r8
  _QWORD *v11; // rax
  char v12; // si
  __int64 v13; // [rsp+48h] [rbp-40h]

  IoReleaseCancelSpinLock(a2->CancelIrql);
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_QWORD **)(v4 + 96);
  v6 = 1;
  v7 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_qdqq(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      v7,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      v5[88],
      4u,
      0xCu,
      0xBu,
      (__int64)&WPP_aade66d4a7573ba4c5e58b1ed440a39c_Traceguids,
      v5[4],
      *(_DWORD *)(v4 + 40),
      *(_QWORD *)(v4 + 80),
      a2);
  v8 = KeAcquireSpinLockRaiseToDpc(v5 + 247);
  for ( i = (_QWORD *)v5[249]; ; i = (_QWORD *)*i )
  {
    if ( i == v5 + 249 )
    {
      v12 = 0;
      goto LABEL_18;
    }
    v10 = (_QWORD *)*i;
    if ( i - 21 == (_QWORD *)a2 )
      break;
  }
  if ( (_QWORD *)v10[1] != i || (v11 = (_QWORD *)i[1], (_QWORD *)*v11 != i) )
    __fastfail(3u);
  *v11 = v10;
  v12 = 1;
  v10[1] = v11;
LABEL_18:
  KeReleaseSpinLock(v5 + 247, v8);
  if ( v12 )
  {
    a2->IoStatus.Status = -1073741536;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x800) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
    {
      v6 = 0;
    }
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v13) = *(_DWORD *)(v4 + 40);
      WPP_RECORDER_AND_TRACE_SF_qdqqd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v6,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        v5[88],
        4u,
        0xCu,
        0xCu,
        (__int64)&WPP_aade66d4a7573ba4c5e58b1ed440a39c_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v4 + 96) + 32LL),
        v13,
        *(_QWORD *)(v4 + 80),
        a2,
        -1073741536);
    }
    IofCompleteRequest(a2, 0);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
    {
      v6 = 0;
    }
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v13) = *(_DWORD *)(v4 + 40);
      WPP_RECORDER_AND_TRACE_SF_qdqq(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v6,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        v5[88],
        4u,
        5u,
        0xDu,
        (__int64)&WPP_aade66d4a7573ba4c5e58b1ed440a39c_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v4 + 96) + 32LL),
        v13,
        *(_QWORD *)(v4 + 80),
        a2);
    }
  }
}
