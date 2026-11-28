/*
 * XREFs of ExpressRootPortInterface_Constructor @ 0x14007FA30
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 *     ExpressCheckDeviceOnRootPort @ 0x14007E364 (ExpressCheckDeviceOnRootPort.c)
 */

__int64 __fastcall ExpressRootPortInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  __int64 Pool2; // rax
  _DWORD *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax

  result = ExpressCheckDeviceOnRootPort(a1);
  if ( (int)result >= 0 )
  {
    Pool2 = ExAllocatePool2(256LL, 24LL, 1114202960LL);
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = 1131434565;
      v8 = *(_DWORD **)(*(_QWORD *)(a1 + 144) + 176LL);
      *(_DWORD *)(Pool2 + 8) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 136LL) + 324LL);
      *(_DWORD *)(Pool2 + 12) = v8[2];
      *(_QWORD *)(Pool2 + 16) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 168LL) + 32LL);
      *(_OWORD *)a5 = 0LL;
      *(_OWORD *)(a5 + 16) = 0LL;
      *(_OWORD *)(a5 + 32) = 0LL;
      *(_DWORD *)a5 = 65584;
      *(_QWORD *)(a5 + 8) = Pool2;
      PciGetDriverProxyWrappedEndpoint((_QWORD *)(a5 + 16), (__int64)ExpressRootPortInterfaceReference);
      PciGetDriverProxyWrappedEndpoint((_QWORD *)(v9 + 24), (__int64)ExpressRootPortInterfaceDereference);
      PciGetDriverProxyWrappedEndpoint((_QWORD *)(v10 + 32), (__int64)ExpressRootPortReadConfigSpace);
      PciGetDriverProxyWrappedEndpoint((_QWORD *)(v11 + 40), (__int64)ExpressRootPortWriteConfigSpace);
      return 0LL;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
