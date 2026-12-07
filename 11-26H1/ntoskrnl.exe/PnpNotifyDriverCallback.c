/*
 * XREFs of PnpNotifyDriverCallback
 * Callers:
 *     IoRegisterPlugPlayNotification
 *     PipKsrNotifyDrivers
 *     PnpNotifyDeviceClassChange
 *     PnpNotifyHwProfileChange
 *     PnpNotifyTargetDeviceChange
 *     PnpNotifyTargetDeviceChangeNotifyEntry
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_PreventInterfaceChangeConcurrentNotify__private_ReportDeviceUsage
 *     IoAddTriageDumpDataBlock
 *     McTemplateK0qhzr1jxjhzr6_EtwWriteTransfer
 *     PnpExtractNotificationSpecificData
 */

__int64 __fastcall PnpNotifyDriverCallback(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned __int8 CurrentIrql; // bp
  LONG SpareLong; // r15d
  int v8; // eax
  SIZE_T v9; // r9
  unsigned __int8 v10; // si
  ULONG_PTR BugCheckParameter4; // rdi
  char v13; // r11
  unsigned __int16 v14; // ax
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  SIZE_T v18; // r9
  _WORD *v19; // rcx
  __int64 v20; // r8
  SIZE_T v21; // r9
  __int64 v22; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v23; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+20h] BYREF

  Feature_PreventInterfaceChangeConcurrentNotify__private_ReportDeviceUsage();
  CurrentIrql = KeGetCurrentIrql();
  SpareLong = KeGetCurrentThread()->WaitBlock[3].SpareLong;
  v8 = guard_dispatch_icall_no_overrides(a2, *(_QWORD *)(a1 + 40));
  v10 = KeGetCurrentIrql();
  BugCheckParameter4 = KeGetCurrentThread()->CombinedApcDisable;
  if ( a3 )
  {
    *a3 = v8;
  }
  if ( CurrentIrql != v10 || SpareLong != (_DWORD)BugCheckParameter4 )
  {
    v16 = *(_QWORD *)(a1 + 48);
    if ( v16 )
    {
      IoAddTriageDumpDataBlock(v16, (PVOID)(unsigned int)*(__int16 *)(v16 + 2), 0LL, v9);
      v19 = (_WORD *)(*(_QWORD *)(a1 + 48) + 56LL);
      if ( *v19 )
      {
        IoAddTriageDumpDataBlock((__int64)v19, (PVOID)2, v17, v18);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 56LL),
          v20,
          v21);
      }
    }
    KeBugCheckEx(0xCAu, 0xAuLL, *(_QWORD *)(a1 + 48), v10, BugCheckParameter4);
  }
  if ( (__int64)(((unsigned __int64)((unsigned __int128)(0 * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
               + ((__int64)((unsigned __int128)(0 * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)) > (unsigned __int16)PiNotifyLongRunningMs
    && (byte_140EF466C & 2) != 0 )
  {
    v24 = 0LL;
    v23 = 0LL;
    v22 = 0LL;
    PnpExtractNotificationSpecificData(a2, &v24, &v23, &v22);
    if ( v22 )
    {
      v15 = *(_QWORD *)(v22 + 8);
      v14 = *(_WORD *)v22 >> 1;
    }
    else
    {
      v14 = 0;
      v15 = 0LL;
    }
    McTemplateK0qhzr1jxjhzr6_EtwWriteTransfer(
      *(_QWORD *)(a1 + 48),
      *(_WORD *)(*(_QWORD *)(a1 + 48) + 56LL) >> 1,
      v15,
      *(_DWORD *)(a1 + 16),
      *(_WORD *)(*(_QWORD *)(a1 + 48) + 56LL) >> 1,
      *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL),
      v24,
      v13,
      v23,
      v14,
      v15);
  }
  return 0LL;
}
