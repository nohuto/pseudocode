/*
 * XREFs of PnpUpdateRebootRequiredReason
 * Callers:
 *     PiDevCfgProcessDevice
 *     PipProcessRestartPhase2
 *     PipProcessStartPhase2
 *     PnpReallocateResources
 * Callees:
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 */

__int64 __fastcall PnpUpdateRebootRequiredReason(const wchar_t *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v8[2]; // [rsp+60h] [rbp-10h] BYREF
  int v9; // [rsp+A8h] [rbp+38h] BYREF
  int v10; // [rsp+ACh] [rbp+3Ch]
  int v11; // [rsp+B0h] [rbp+40h] BYREF
  char v12; // [rsp+B8h] [rbp+48h] BYREF

  v10 = HIDWORD(a2);
  v12 = 0;
  v11 = 0;
  v9 = 0;
  v8[0] = 0LL;
  if ( (int)PnpGetObjectProperty(
              *(__int64 *)&PiPnpRtlCtx,
              (__int64)a1,
              1u,
              0LL,
              0LL,
              (__int64)&DEVPKEY_Device_IsRebootRequired,
              &v9,
              &v12,
              1u,
              (__int64)&v11,
              0) >= 0
    && v9 == 17
    && v11 == 1
    && v12 == -1
    && ((int)PnpGetObjectProperty(
               *(__int64 *)&PiPnpRtlCtx,
               (__int64)a1,
               1u,
               0LL,
               0LL,
               (__int64)&DEVPKEY_Device_RebootRequiredReason,
               &v9,
               v8,
               8u,
               (__int64)&v11,
               0) < 0
     || v9 != 9
     || v11 != 8) )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = v8[0];
  }
  v8[0] = a3 | v5;
  if ( a3 | v5 )
  {
    return (unsigned int)PnpSetObjectProperty(
                           *(__int64 *)&PiPnpRtlCtx,
                           a1,
                           1u,
                           0LL,
                           0LL,
                           (__int64)&DEVPKEY_Device_RebootRequiredReason,
                           9,
                           (__int64)v8,
                           8u,
                           0);
  }
  else
  {
    v6 = 0;
    PnpSetObjectProperty(
      *(__int64 *)&PiPnpRtlCtx,
      a1,
      1u,
      0LL,
      0LL,
      (__int64)&DEVPKEY_Device_RebootRequiredReason,
      0,
      0LL,
      0,
      0);
  }
  return v6;
}
