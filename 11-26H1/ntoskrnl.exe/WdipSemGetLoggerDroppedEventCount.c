/*
 * XREFs of WdipSemGetLoggerDroppedEventCount
 * Callers:
 *     WdipSemWriteSemActionsEvent
 * Callees:
 *     MmIsKernelAddress
 *     WmipQueryTraceInformation
 */

__int64 __fastcall WdipSemGetLoggerDroppedEventCount(int a1, _DWORD *a2)
{
  int v3; // ecx
  BOOLEAN IsKernelAddress; // di
  int v6; // [rsp+40h] [rbp+8h] BYREF
  int Address; // [rsp+48h] [rbp+10h] BYREF

  v6 = a1;
  Address = 0;
  if ( a2 && a1 )
  {
    IsKernelAddress = MmIsKernelAddress(&Address);
    if ( IsKernelAddress == MmIsKernelAddress(&v6) )
    {
      v3 = WmipQueryTraceInformation(8, &Address, 4u, 0LL, (unsigned __int16 *)&v6, IsKernelAddress == 0);
      if ( v3 >= 0 )
      {
        *a2 = Address;
      }
    }
    else
    {
      return (unsigned int)-1073741503;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v3;
}
