/*
 * XREFs of PipDmgSaveDeviceDmarAvailability
 * Callers:
 *     PiDmaGuardProcessPreAddDevice
 * Callees:
 *     _PnpSetObjectProperty
 */

__int64 __fastcall PipDmgSaveDeviceDmarAvailability(__int64 a1, __int64 a2, char a3)
{
  const wchar_t *v4; // rdx
  __int64 result; // rax
  __int64 v6; // [rsp+70h] [rbp+18h] BYREF

  LOBYTE(v6) = a3;
  v4 = *(const wchar_t **)(a1 + 48);
  if ( a3 )
  {
    return PnpSetObjectProperty(
             *(__int64 *)&PiPnpRtlCtx,
             v4,
             1u,
             a2,
             0LL,
             (__int64)&DEVPKEY_Device_DmaRemappingAvailability,
             17,
             (__int64)&v6,
             1u,
             0);
  }
  result = PnpSetObjectProperty(
             *(__int64 *)&PiPnpRtlCtx,
             v4,
             1u,
             0LL,
             0LL,
             (__int64)&DEVPKEY_Device_DmaRemappingAvailability,
             0,
             0LL,
             0,
             0);
  if ( (_DWORD)result == -1073741275 )
  {
    return 0LL;
  }
  return result;
}
