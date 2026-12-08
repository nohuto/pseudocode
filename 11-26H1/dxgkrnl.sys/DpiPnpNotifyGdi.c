/*
 * XREFs of DpiPnpNotifyGdi
 * Callers:
 *     DpiFdoStartAdapterThreadImpl
 *     DpiFdoStopAdapter
 * Callees:
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     DpiFdoIsPostDevice
 */

__int64 __fastcall DpiPnpNotifyGdi(
        struct _DEVICE_OBJECT *a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6)
{
  __int64 v8; // r9
  _QWORD *DeviceExtension; // rdx
  int v10; // rdx^4
  __int64 v11; // r10
  int v12; // r9d
  int v13; // r8d
  __int64 v14; // r8
  __int128 v16; // [rsp+38h] [rbp-61h] BYREF
  __int128 v17; // [rsp+48h] [rbp-51h]
  _DWORD v18[2]; // [rsp+60h] [rbp-39h] BYREF
  __int64 v19; // [rsp+68h] [rbp-31h]
  __int128 v20; // [rsp+70h] [rbp-29h]
  __int64 v21; // [rsp+80h] [rbp-19h]
  __int64 v22; // [rsp+88h] [rbp-11h]
  int v23; // [rsp+90h] [rbp-9h]
  int v24; // [rsp+94h] [rbp-5h]
  __int64 v25; // [rsp+98h] [rbp-1h]
  int v26; // [rsp+A0h] [rbp+7h]
  int v27; // [rsp+A4h] [rbp+Bh]

  v8 = a2;
  v16 = 0LL;
  v17 = 0LL;
  if ( a1 )
  {
    if ( !a2 )
    {
      DeviceExtension = a1->DeviceExtension;
      *((_QWORD *)&v16 + 1) = DeviceExtension[19];
      if ( DeviceExtension[2] == 0x274727044LL )
      {
        BYTE12(v17) = *((_BYTE *)DeviceExtension + 4040) >> 7;
        BYTE14(v17) = *((_DWORD *)DeviceExtension + 1030) == 3;
      }
    }
  }
  LODWORD(v16) = 7;
  *(_QWORD *)&v17 = v8;
  BYTE13(v17) = DpiFdoIsPostDevice((__int64)a1);
  HIBYTE(v17) = a5;
  v27 = v10;
  v19 = 0LL;
  v22 = v11;
  v18[0] = 30;
  v18[1] = 72;
  v21 = v11;
  v20 = 0LL;
  v23 = 47;
  v24 = v12;
  v25 = v11;
  v26 = v13;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v18, a4);
  LOBYTE(v14) = 1;
  return SMgrGdiCallout(
           (__int64)&v16,
           a4,
           v14,
           (unsigned __int64)DpiFinishPnPTransitionCallback & -(__int64)(a3 != 0),
           a3,
           a6);
}
