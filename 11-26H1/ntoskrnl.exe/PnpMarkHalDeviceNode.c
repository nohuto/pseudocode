/*
 * XREFs of PnpMarkHalDeviceNode
 * Callers:
 *     IoInitSystemPreDrivers
 *     PipKsrDeferredHardwareInit
 * Callees:
 *     PipSetDevNodeFlags
 */

char __fastcall PnpMarkHalDeviceNode(__int64 a1)
{
  __int64 v1; // rax
  __int64 i; // rcx
  bool v4; // zf
  __int64 v5; // rdx

  LOBYTE(v1) = (_BYTE)IopRootDeviceNode;
  for ( i = *((_QWORD *)IopRootDeviceNode + 1); i; i = *(_QWORD *)i )
  {
    if ( a1 )
    {
      v1 = *(_QWORD *)(i + 32);
      if ( !v1 )
      {
        continue;
      }
      v5 = *(_QWORD *)(v1 + 24);
      if ( !v5 )
      {
        continue;
      }
      v4 = *(_QWORD *)(v5 + 8) == a1;
    }
    else
    {
      LODWORD(v1) = *(_DWORD *)(i + 300) - 777;
      if ( (unsigned int)v1 > 1 )
      {
        continue;
      }
      v4 = (*(_DWORD *)(i + 396) & 0x1000) == 0;
    }
    if ( v4 )
    {
      IopInitHalDeviceNode = i;
      LOBYTE(v1) = PipSetDevNodeFlags(i, 4u);
      return v1;
    }
  }
  return v1;
}
