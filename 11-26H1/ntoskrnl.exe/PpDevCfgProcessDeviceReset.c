/*
 * XREFs of PpDevCfgProcessDeviceReset
 * Callers:
 *     PiConfigureDevice
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _PnpCtxRegDeleteTree
 *     _PnpOpenObjectRegKey
 *     memset_0
 *     PiDevCfgFreeDeviceContext
 *     PiDevCfgInitDeviceContext
 *     PiDevCfgMigrateDevice
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgResetDeviceDriverSettings
 *     PiDevCfgSetDeviceRegProp
 *     RtlFreeAnsiString
 *     RtlStringFromGUIDEx
 *     ZwClose
 */

__int64 __fastcall PpDevCfgProcessDeviceReset(__int64 a1)
{
  int inited; // ebx
  const wchar_t *v3; // rcx
  __int64 v4; // rcx
  void *v5; // rsi
  __int64 v6; // rdx
  int v7; // eax
  int v8; // r14d
  const wchar_t *v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-BCh] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  int v16; // [rsp+4Ch] [rbp-B4h] BYREF
  UNICODE_STRING GuidString; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v19[3]; // [rsp+68h] [rbp-98h] BYREF
  int v20; // [rsp+80h] [rbp-80h]
  __int64 v21; // [rsp+84h] [rbp-7Ch]
  int v22; // [rsp+8Ch] [rbp-74h]
  int v23[4]; // [rsp+90h] [rbp-70h] BYREF
  void *v24; // [rsp+A0h] [rbp-60h]
  GUID Guid; // [rsp+F0h] [rbp-10h] BYREF

  memset_0(v23, 0, 0x58uLL);
  Handle = 0LL;
  Guid = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  v16 = 1;
  GuidString.Buffer = 0LL;
  v13 = 0;
  v15 = 0;
  v14 = 0;
  if ( !PiDevCfgMode )
  {
    inited = 0;
    goto LABEL_20;
  }
  v3 = *(const wchar_t **)(a1 + 48);
  if ( !v3 )
  {
    inited = -1073741808;
    goto LABEL_20;
  }
  inited = PiDevCfgInitDeviceContext(v3, 0LL, (__int64 *)v23);
  if ( inited >= 0 )
  {
    v5 = v24;
    v6 = *(_QWORD *)(a1 + 48);
    v19[0] = &DEVPKEY_Device_ClassGuid;
    v19[2] = &Guid;
    v19[1] = 13LL;
    v21 = 0LL;
    v22 = 0;
    v20 = 16;
    inited = PiDevCfgQueryObjectProperties(v4, v6, 1u, v24, (__int64)v19, 1u);
    if ( inited >= 0 )
    {
      if ( v21 >= 0 )
      {
        inited = RtlStringFromGUIDEx(&Guid, &GuidString, 1u);
        if ( inited < 0 )
        {
          goto LABEL_20;
        }
        if ( (int)PnpOpenObjectRegKey(
                    *(__int64 *)&PiPnpRtlCtx,
                    (__int64)GuidString.Buffer,
                    2,
                    131097,
                    0,
                    (__int64)&Handle) >= 0 )
        {
          goto LABEL_12;
        }
        RtlFreeAnsiString(&GuidString);
      }
      Guid = 0LL;
LABEL_12:
      v7 = PiDevCfgMigrateDevice(
             a1,
             (__int64)v23,
             (unsigned __int16 *)((unsigned __int64)&GuidString & -(__int64)(GuidString.Buffer != 0LL)),
             0LL,
             &v15,
             0LL);
      v8 = v15;
      if ( v7 < 0 )
      {
        v8 = 0;
      }
      PiDevCfgResetDeviceDriverSettings(
        a1,
        (__int64)v23,
        (_QWORD *)((unsigned __int64)&Guid & -(__int64)(GuidString.Buffer != 0LL)),
        Handle,
        0LL);
      PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, v5, L"Devices");
      PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, v5, L"Filters");
      if ( v8 )
      {
        v9 = *(const wchar_t **)(a1 + 48);
        v14 = 4;
        if ( (int)CmGetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v9, v5, 11, &v16, (wchar_t *)&v13, &v14, 0) < 0
          || v16 != 4
          || (v11 = v13, v14 != 4) )
        {
          v11 = 0;
        }
        v13 = v8 | v11;
        PiDevCfgSetDeviceRegProp(v10, (__int64)v23, 11, 4u, &v13, 4u);
      }
    }
  }
LABEL_20:
  RtlFreeAnsiString(&GuidString);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  PiDevCfgFreeDeviceContext((__int64)v23);
  return (unsigned int)inited;
}
