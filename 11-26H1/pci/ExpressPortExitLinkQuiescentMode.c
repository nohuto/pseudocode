/*
 * XREFs of ExpressPortExitLinkQuiescentMode @ 0x14007EDC0
 * Callers:
 *     <none>
 * Callees:
 *     PciDeviceCallCritical @ 0x140009C60 (PciDeviceCallCritical.c)
 *     PciProgramInterruptResource @ 0x140009D50 (PciProgramInterruptResource.c)
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 */

__int64 __fastcall ExpressPortExitLinkQuiescentMode(__int64 a1)
{
  bool v1; // zf
  __int64 result; // rax
  unsigned int v4; // esi
  __int64 v5; // rdi
  __int64 i; // rbp
  int v7; // eax
  int v8; // eax
  unsigned int (__fastcall *v9)(_QWORD, _QWORD); // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)a1 == 1937068364;
  v9 = 0LL;
  if ( !v1 )
    return 3221225485LL;
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 144LL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v5 + 200), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(v5 + 184); i; i = *(_QWORD *)(i + 152) )
  {
    PciGetDriverProxyWrappedEndpoint(&v9, (__int64)PciUpdateHardware);
    v7 = PciDeviceCallCritical(i, v9, 1LL);
    if ( v7 < 0 )
      v4 = v7;
    v8 = PciProgramInterruptResource(i);
    if ( v8 < 0 )
      v4 = v8;
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(i + 176), 0LL, 0x20u);
  }
  KeSetEvent((PRKEVENT)(v5 + 200), 0, 0);
  KeLeaveCriticalRegion();
  KeSetEvent((PRKEVENT)(v5 + 224), 0, 0);
  result = v4;
  *(_BYTE *)(a1 + 4) = 0;
  return result;
}
