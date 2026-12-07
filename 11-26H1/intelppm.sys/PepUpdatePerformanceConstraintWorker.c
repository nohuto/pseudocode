/*
 * XREFs of PepUpdatePerformanceConstraintWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     PepNotifyPerfConstraints
 *     ProcLibCapChange
 *     ProcLibTracePerfConstraintChange
 *     WPP_RECORDER_SF_
 */

void __fastcall PepUpdatePerformanceConstraintWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  void *DeviceExtension; // rbp
  __int64 v3; // rdi
  __int64 v4; // rcx
  unsigned int v5; // ebx
  unsigned int v6; // eax
  __int64 v7; // [rsp+70h] [rbp+8h] BYREF

  DeviceExtension = DeviceObject->DeviceExtension;
  v7 = 0LL;
  v3 = *((_QWORD *)DeviceExtension + 149);
  if ( v3 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_140019308,
      0LL);
    _InterlockedExchange((volatile __int32 *)DeviceExtension + 293, 0);
    PepNotifyPerfConstraints((__int64)DeviceExtension, &v7, (_DWORD *)(v3 + 56));
    v4 = *(_QWORD *)(v3 + 40);
    v5 = v7;
    if ( (unsigned int)v7 > *(_DWORD *)(v4 + 8) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)1,
          0x29u,
          (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids);
      }
      v4 = *(_QWORD *)(v3 + 40);
      v5 = *(_DWORD *)(v4 + 8);
      LODWORD(v7) = v5;
    }
    if ( v5 < *(_DWORD *)(v4 + 16) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          (ULONG)1,
          0x2Au,
          (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids);
      }
      v4 = *(_QWORD *)(v3 + 40);
      v5 = *(_DWORD *)(v4 + 16);
      LODWORD(v7) = v5;
    }
    HIDWORD(v7) = 100 * v5 / *(_DWORD *)(v4 + 8);
    v6 = HIDWORD(v7);
    *(_QWORD *)(v3 + 64) = v7;
    ProcLibCapChange(
      (__int64)DeviceExtension,
      *((_DWORD *)DeviceExtension + 116),
      *((_DWORD *)DeviceExtension + 128),
      v6);
    ((void (__fastcall *)(void *))qword_140019860)(DeviceExtension);
    ProcLibTracePerfConstraintChange((__int64)DeviceExtension, v5, *(_DWORD *)(v3 + 56));
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      qword_140019308);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)3,
      0x28u,
      (LPGUID)&WPP_1487aeacecb639397959f3b22a039f3b_Traceguids);
  }
}
