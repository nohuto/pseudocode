/*
 * XREFs of ExpressLinkQuiescentInterface_Constructor @ 0x14007EB10
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 *     ExpressCheckDeviceOnRootPort @ 0x14007E364 (ExpressCheckDeviceOnRootPort.c)
 */

__int64 __fastcall ExpressLinkQuiescentInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char v5; // al
  __int64 result; // rax
  __int64 Pool2; // rax

  v5 = *(_BYTE *)(a1 + 45);
  if ( v5 )
  {
    if ( v5 != 3 || *(_BYTE *)(a1 + 46) )
      return 3221225473LL;
  }
  else if ( *(_BYTE *)(a1 + 46) != 1 )
  {
    return 3221225473LL;
  }
  result = ExpressCheckDeviceOnRootPort(a1);
  if ( (int)result >= 0 )
  {
    *(_OWORD *)a5 = 0LL;
    *(_OWORD *)(a5 + 16) = 0LL;
    *(_OWORD *)(a5 + 32) = 0LL;
    *(_DWORD *)a5 = 65584;
    Pool2 = ExAllocatePool2(256LL, 24LL, 1114202960LL);
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = 1937068364;
      *(_QWORD *)(Pool2 + 16) = a1;
      *(_QWORD *)(a5 + 8) = Pool2;
      PciGetDriverProxyWrappedEndpoint((_QWORD *)(a5 + 16), (__int64)ExpressLinkQuiescentReference);
      PciGetDriverProxyWrappedEndpoint((_QWORD *)(a5 + 24), (__int64)ExpressLinkQuiescentDereference);
      PciGetDriverProxyWrappedEndpoint((_QWORD *)(a5 + 32), (__int64)ExpressPortEnterLinkQuiescentMode);
      PciGetDriverProxyWrappedEndpoint((_QWORD *)(a5 + 40), (__int64)ExpressPortExitLinkQuiescentMode);
      return 0LL;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
