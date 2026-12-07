/*
 * XREFs of _tlgWriteEx_EtwWriteEx
 * Callers:
 *     NvmeAdapterRequestComplete
 *     NvmeAdapterRequestDirectComplete
 *     RaidAdapterRequestComplete
 *     StorpMeasuresMiniportEventAdapter
 *     StorpMeasuresMiniportEventUnit
 *     StorpTelemetryLogUnitS4WhenAdaptiveIdleEngaged
 *     StorpTelemetryMiniportEventUnit
 *     StorpTelemetryMiniportEventWStr
 *     StorpTelemetryMiniportLogError
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall tlgWriteEx_EtwWriteEx(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        ULONG UserDataCount,
        _EVENT_DATA_DESCRIPTOR *a8)
{
  unsigned __int64 v8; // rax
  unsigned __int16 *v9; // rdx
  EVENT_DESCRIPTOR v11; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)&v11.Id = *a2 << 24;
  *(_DWORD *)&v11.Level = *(unsigned __int16 *)(a2 + 1);
  v8 = *(_QWORD *)(a2 + 3);
  v9 = (unsigned __int16 *)(a2 + 11);
  v11.Keyword = v8;
  a8->Ptr = (unsigned __int64)off_140177180;
  a8->Size = *(unsigned __int16 *)off_140177180;
  a8[1].Ptr = (unsigned __int64)v9;
  a8->Reserved = 2;
  a8[1].Size = *v9;
  a8[1].Reserved = 1;
  return EtwWriteEx(RegHandle, &v11, 0LL, 1u, 0LL, 0LL, UserDataCount, a8);
}
