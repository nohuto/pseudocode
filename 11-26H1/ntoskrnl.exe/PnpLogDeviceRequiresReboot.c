/*
 * XREFs of PnpLogDeviceRequiresReboot
 * Callers:
 *     PiProcessSetDeviceProblem
 *     PipSetDevNodeProblem
 * Callees:
 *     _PnpGetObjectProperty
 *     McTemplateK0zqdi_EtwWriteTransfer
 */

void __fastcall PnpLogDeviceRequiresReboot(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rcx
  int v6; // [rsp+70h] [rbp+8h] BYREF
  int v7; // [rsp+78h] [rbp+10h] BYREF
  __int64 v8; // [rsp+80h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v7 = 0;
  v6 = 0;
  v8 = 0LL;
  if ( v1 && (byte_140EF466C & 8) != 0 )
  {
    if ( (int)PnpGetObjectProperty(
                *(__int64 *)&PiPnpRtlCtx,
                v1,
                1u,
                0LL,
                0LL,
                (__int64)&DEVPKEY_Device_RebootRequiredReason,
                &v6,
                &v8,
                8u,
                (__int64)&v7,
                0) >= 0
      && v6 == 9
      && v7 == 8 )
    {
      v5 = v8;
    }
    else
    {
      v5 = 0LL;
      v8 = 0LL;
    }
    if ( (byte_140EF466C & 8) != 0 )
    {
      McTemplateK0zqdi_EtwWriteTransfer(
        v5,
        v3,
        v4,
        *(const wchar_t **)(a1 + 48),
        *(_DWORD *)(a1 + 404),
        *(_DWORD *)(a1 + 408),
        v5);
    }
  }
}
