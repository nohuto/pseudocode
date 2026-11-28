/*
 * XREFs of USBPORT_SCT_VendorClassCommand @ 0x180010570
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_QueueTransferUrb @ 0x180012510 (USBPORT_Core_QueueTransferUrb.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 */

__int64 __fastcall USBPORT_SCT_VendorClassCommand(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        LPCGUID ActivityId)
{
  const GUID *v7; // r15
  char v11; // dl
  char v12; // r8
  const EVENT_DESCRIPTOR *v13; // rbx
  __int64 v15; // rax
  __int64 v16; // [rsp+30h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-61h] BYREF
  __int64 v18; // [rsp+50h] [rbp-51h]
  __int64 v19; // [rsp+58h] [rbp-49h]
  __int64 v20; // [rsp+60h] [rbp-41h]
  __int64 v21; // [rsp+68h] [rbp-39h]
  __int64 v22; // [rsp+70h] [rbp-31h]
  __int64 v23; // [rsp+78h] [rbp-29h]
  __int64 *v24; // [rsp+80h] [rbp-21h]
  __int64 v25; // [rsp+88h] [rbp-19h]
  __int64 *v26; // [rsp+90h] [rbp-11h]
  __int64 v27; // [rsp+98h] [rbp-9h]
  __int64 v28; // [rsp+A0h] [rbp-1h]
  __int64 v29; // [rsp+A8h] [rbp+7h]
  __int64 v30; // [rsp+F8h] [rbp+57h] BYREF

  v30 = a2;
  v7 = ActivityId;
  v16 = a3;
  *(_WORD *)(a3 + 134) = *(_WORD *)(a3 + 36);
  v11 = *(_BYTE *)(a3 + 128) & 0x7F | (*(_BYTE *)(a3 + 32) << 7);
  *(_BYTE *)(a3 + 128) = v11;
  v12 = v11 ^ (v11 ^ (32 * *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 13))) & 0x60;
  *(_BYTE *)(a3 + 128) = v12;
  *(_BYTE *)(a3 + 128) = v12 ^ (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 14) ^ v12) & 3;
  *(_DWORD *)(a3 + 32) |= 2u;
  switch ( *(_WORD *)(a3 + 2) )
  {
    case 0x17:
      goto LABEL_2;
    case 0x18:
      v13 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_INTERFACE;
      break;
    case 0x19:
      v13 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_ENDPOINT;
      break;
    case 0x1A:
      v13 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_DEVICE;
      break;
    case 0x1B:
      v13 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_INTERFACE;
      break;
    case 0x1C:
      v13 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_ENDPOINT;
      break;
    case 0x1F:
      v13 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_OTHER;
      break;
    case 0x20:
      v13 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_OTHER;
      break;
    default:
LABEL_2:
      v13 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_DEVICE;
      break;
  }
  if ( EtwEventEnabled(EtwRegHandle, v13) )
  {
    v15 = *(_QWORD *)(a1 + 64);
    *(_QWORD *)&UserData.Size = 20LL;
    UserData.Ptr = v15 + 5984;
    v19 = 48LL;
    v18 = a4 + 480;
    v20 = a6 + 604;
    v22 = a6 + 628;
    v24 = &v30;
    v26 = &v16;
    v21 = 24LL;
    v23 = 7LL;
    v25 = 8LL;
    v27 = 8LL;
    v28 = a3;
    v29 = 136LL;
    EtwWrite(EtwRegHandle, v13, v7, 7u, &UserData);
  }
  USBPORT_Core_QueueTransferUrb(v16);
  return 259LL;
}
