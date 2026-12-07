/*
 * XREFs of IommupCreateDeviceId
 * Callers:
 *     IommuDeviceCreate
 * Callees:
 *     HalpIommuGetDeviceId
 *     HalpMmAllocCtxFree
 */

__int64 __fastcall IommupCreateDeviceId(_QWORD *a1, __int64 a2, __int64 *a3)
{
  int DeviceId; // edi

  *a3 = 0LL;
  if ( a1 )
  {
    DeviceId = HalpIommuGetDeviceId(a1, a3);
    if ( DeviceId >= 0 )
    {
      return (unsigned int)DeviceId;
    }
  }
  else
  {
    DeviceId = -1073741637;
  }
  if ( *a3 )
  {
    HalpMmAllocCtxFree((__int64)a1, *a3);
    *a3 = 0LL;
  }
  return (unsigned int)DeviceId;
}
