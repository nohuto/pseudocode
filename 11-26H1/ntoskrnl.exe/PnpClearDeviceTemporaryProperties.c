/*
 * XREFs of PnpClearDeviceTemporaryProperties
 * Callers:
 *     IopInitializeDeviceInstanceKey
 *     PiProcessNewDeviceNode
 * Callees:
 *     _PnpSetObjectProperty
 */

__int64 __fastcall PnpClearDeviceTemporaryProperties(const wchar_t *a1, __int64 a2)
{
  __int64 i; // rbx
  __int64 result; // rax

  for ( i = 0LL; i != 3; ++i )
  {
    result = PnpSetObjectProperty(
               *(__int64 *)&PiPnpRtlCtx,
               a1,
               1u,
               a2,
               0LL,
               (__int64)*(&off_14000CA30 + i),
               0,
               0LL,
               0,
               0);
  }
  return result;
}
