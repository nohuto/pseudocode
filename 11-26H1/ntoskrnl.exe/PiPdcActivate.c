/*
 * XREFs of PiPdcActivate
 * Callers:
 *     IopProcessInvalidateBusRelationsRequest
 *     PnpActivatePdcForDeviceEvent
 * Callees:
 *     <none>
 */

__int64 __fastcall PiPdcActivate(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // [rsp+28h] [rbp-58h]
  _DWORD v4[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v5; // [rsp+48h] [rbp-38h]
  __int64 v6; // [rsp+50h] [rbp-30h]
  __int128 v7; // [rsp+58h] [rbp-28h]
  __int128 v8; // [rsp+68h] [rbp-18h]
  int v9; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v10; // [rsp+A8h] [rbp+28h] BYREF

  result = 0LL;
  v9 = 0;
  v10 = 0LL;
  if ( PnpPdcClientHandle )
  {
    v6 = a2;
    v4[0] = 1;
    v4[1] = 60;
    LODWORD(v3) = 0;
    v7 = 0LL;
    v5 = 2LL;
    v8 = 0LL;
    Pdcv2ActivationClientActivate(PnpPdcClientHandle, (__int64)v4, 0LL, 1LL, a1, v3, (__int64)&v10, (__int64)&v9);
    return v10;
  }
  return result;
}
