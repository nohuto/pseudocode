/*
 * XREFs of USBPORT_ControlTransfer @ 0x180012150
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_QueueTransferUrb @ 0x180012510 (USBPORT_Core_QueueTransferUrb.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 */

__int64 __fastcall USBPORT_ControlTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *BugCheckParameter2,
        ULONG_PTR a6,
        const GUID *a7)
{
  ULONG_PTR v9; // r14
  __int16 v11; // ax
  const EVENT_DESCRIPTOR *v12; // rdi
  __int64 v14; // [rsp+38h] [rbp-71h] BYREF
  LPCGUID ActivityId; // [rsp+40h] [rbp-69h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-61h] BYREF
  __int64 v17; // [rsp+58h] [rbp-51h]
  __int64 v18; // [rsp+60h] [rbp-49h]
  ULONG_PTR v19; // [rsp+68h] [rbp-41h]
  __int64 v20; // [rsp+70h] [rbp-39h]
  ULONG_PTR v21; // [rsp+78h] [rbp-31h]
  __int64 v22; // [rsp+80h] [rbp-29h]
  __int64 *v23; // [rsp+88h] [rbp-21h]
  __int64 v24; // [rsp+90h] [rbp-19h]
  __int64 *v25; // [rsp+98h] [rbp-11h]
  __int64 v26; // [rsp+A0h] [rbp-9h]
  __int64 v27; // [rsp+A8h] [rbp-1h]
  __int64 v28; // [rsp+B0h] [rbp+7h]
  __int64 v29; // [rsp+100h] [rbp+57h] BYREF

  v29 = a2;
  v9 = a6;
  v14 = a3;
  ActivityId = a7;
  if ( *BugCheckParameter2 != 1215326544 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)BugCheckParameter2, 0x48706950uLL, 0LL);
  if ( *(_DWORD *)(a6 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a6, 0x50456368uLL, 0LL);
  v11 = *(_WORD *)(a3 + 2);
  if ( v11 == 8
    || (v12 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CONTROL_TRANSFER_EX, v11 != 50) )
  {
    v12 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CONTROL_TRANSFER;
  }
  if ( EtwLoggingEnabled && EtwEventEnabled(EtwRegHandle, v12) )
  {
    UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
    v17 = a4 + 480;
    v19 = v9 + 604;
    v21 = v9 + 628;
    v23 = &v29;
    v25 = &v14;
    *(_QWORD *)&UserData.Size = 20LL;
    v18 = 48LL;
    v20 = 24LL;
    v22 = 7LL;
    v24 = 8LL;
    v26 = 8LL;
    v27 = v14;
    v28 = 136LL;
    EtwWrite(EtwRegHandle, v12, ActivityId, 7u, &UserData);
  }
  USBPORT_Core_QueueTransferUrb(a3);
  return 259LL;
}
