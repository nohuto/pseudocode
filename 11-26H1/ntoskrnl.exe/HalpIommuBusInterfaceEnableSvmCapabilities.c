/*
 * XREFs of HalpIommuBusInterfaceEnableSvmCapabilities
 * Callers:
 *     IommupDeviceEnablePasidTaggedDma
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpIommuBusInterfaceEnableSvmCapabilities(__int64 a1)
{
  if ( **(_DWORD **)a1 == 2 )
  {
    return 0LL;
  }
  else
  {
    return guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 280), a1 + 376, xHalGetInterruptTranslator, a1);
  }
}
