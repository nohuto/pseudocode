/*
 * XREFs of x86BiosReadPciAddressPort
 * Callers:
 *     x86BiosReadIoSpace
 * Callees:
 *     <none>
 */

__int64 __fastcall x86BiosReadPciAddressPort(int a1, unsigned __int16 a2)
{
  int v3; // ecx
  int v4; // ecx

  if ( !XmPciBiosPresent )
  {
    return 0LL;
  }
  if ( a2 + a1 > 3 )
  {
    a1 = 3 - a2;
  }
  if ( a1 )
  {
    v3 = a1 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 == 1 )
        {
          return (unsigned int)XmPCIConfigAddress;
        }
        else
        {
          return 0;
        }
      }
      else
      {
        return (HIBYTE(XmPCIConfigAddress) << 16) | *(unsigned __int16 *)((char *)&XmPCIConfigAddress + a2);
      }
    }
    else
    {
      return *(unsigned __int16 *)((char *)&XmPCIConfigAddress + a2);
    }
  }
  else
  {
    return *((unsigned __int8 *)&XmPCIConfigAddress + a2);
  }
}
