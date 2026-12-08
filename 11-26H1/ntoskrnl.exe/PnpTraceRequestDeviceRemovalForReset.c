/*
 * XREFs of PnpTraceRequestDeviceRemovalForReset
 * Callers:
 *     PiProcessDeviceResetAction
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall PnpTraceRequestDeviceRemovalForReset(struct _DEVICE_OBJECT *a1, int a2, int a3)
{
  char *DeviceNode; // rcx
  __int16 **v6; // rbx
  __int64 *v7; // r8
  unsigned __int16 *v8; // r9
  unsigned __int16 *v9; // r10
  int v10; // r11d
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  int v12; // [rsp+34h] [rbp-CCh] BYREF
  int v13; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v15[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v16; // [rsp+70h] [rbp-90h]
  __int64 v17; // [rsp+78h] [rbp-88h]
  _DWORD *v18; // [rsp+80h] [rbp-80h]
  __int64 v19; // [rsp+88h] [rbp-78h]
  __int64 v20; // [rsp+90h] [rbp-70h]
  _DWORD v21[2]; // [rsp+98h] [rbp-68h] BYREF
  _DWORD *v22; // [rsp+A0h] [rbp-60h]
  __int64 v23; // [rsp+A8h] [rbp-58h]
  __int16 *v24; // [rsp+B0h] [rbp-50h]
  _DWORD v25[2]; // [rsp+B8h] [rbp-48h] BYREF
  int *v26; // [rsp+C0h] [rbp-40h]
  __int64 v27; // [rsp+C8h] [rbp-38h]
  int *v28; // [rsp+D0h] [rbp-30h]
  __int64 v29; // [rsp+D8h] [rbp-28h]
  int *v30; // [rsp+E0h] [rbp-20h]
  __int64 v31; // [rsp+E8h] [rbp-18h]

  if ( a1 && (DeviceNode = (char *)a1->DeviceObjectExtension->DeviceNode) != 0LL )
  {
    v6 = (__int16 **)(DeviceNode + 64);
  }
  else
  {
    v6 = &off_140E06E30;
  }
  if ( (unsigned int)dword_140E06EA8 > 5 && tlgKeywordOn((__int64)&dword_140E06EA8, 0x400000000000LL) )
  {
    v14 = 0x1000000LL;
    v16 = &v14;
    v17 = 8LL;
    v18 = v21;
    v20 = *v7;
    v21[0] = *v8;
    v22 = v25;
    v24 = *v6;
    v25[0] = *v9;
    v26 = &v11;
    v28 = &v12;
    v30 = &v13;
    v19 = 2LL;
    v21[1] = 0;
    v23 = 2LL;
    v25[1] = 0;
    v11 = v10;
    v27 = 4LL;
    v12 = a2;
    v29 = 4LL;
    v13 = a3;
    v31 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06EA8, (unsigned __int8 *)byte_140049BE5, 0LL, 0LL, 0xAu, v15);
  }
}
