/*
 * XREFs of IommupDeviceDisableSvm
 * Callers:
 *     HalpIommuCreateDevice
 *     HalpIommuDeleteDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpIommuBusInterfaceDisableSvmCapabilities
 *     IommupDeviceDisablePasidTaggedDma
 */

__int64 __fastcall IommupDeviceDisableSvm(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  bool v4; // si
  int v5; // eax
  int v6; // eax
  bool v7; // sf
  __int64 v8; // rax

  v2 = 0;
  if ( *(_BYTE *)(a1 + 266) )
  {
    v4 = 0;
    if ( *(_BYTE *)(a1 + 265) )
    {
      v4 = (*(_BYTE *)(a1 + 376) & 4) == 0;
    }
    v5 = *(_DWORD *)(a1 + 376);
    if ( ((v5 & 4) != 0 || (v5 & 1) != 0) && (int)HalpIommuBusInterfaceDisableSvmCapabilities(a1) < 0 )
    {
      v4 = 1;
    }
    v6 = IommupDeviceDisablePasidTaggedDma(a1, a2);
    v7 = v6 < 0;
    v2 = v6;
    *(_WORD *)(a1 + 265) = 0;
    v8 = *(_QWORD *)(a1 + 296);
    if ( v7 )
    {
      v4 = 1;
    }
    *(_BYTE *)(a1 + 264) = 0;
    if ( v8 )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 280));
    }
    if ( v4 )
    {
      return (unsigned int)-1073741823;
    }
  }
  return v2;
}
