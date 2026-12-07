/*
 * XREFs of HalpPciIsAddressWithinMcfg
 * Callers:
 *     HalpPciGetDeviceLocationFromPhysicalAddress
 * Callees:
 *     <none>
 */

char __fastcall HalpPciIsAddressWithinMcfg(unsigned __int64 a1, _WORD *a2, _BYTE *a3, _DWORD *a4)
{
  unsigned int i; // eax
  unsigned __int64 v5; // r11
  __int64 v6; // rcx
  int v7; // edx

  for ( i = 0; i < HalpPciMcfgTableCount; ++i )
  {
    v5 = *(_QWORD *)(HalpPciMcfgTable + 16LL * i + 44);
    if ( a1 >= v5
      && a1 < v5
            + ((*(unsigned __int8 *)(HalpPciMcfgTable + 16LL * i + 55)
              - (unsigned int)*(unsigned __int8 *)(HalpPciMcfgTable + 16LL * i + 54)) << 20)
            + 0x100000
      && (!HalpPciUseNvidiaAlternateAddress || (a1 & 0xF00) == 0) )
    {
      v6 = a1 - v5;
      *a2 = *(_WORD *)(HalpPciMcfgTable + 16LL * i + 52);
      *a3 = v6 >> 20;
      v7 = *a4 ^ ((unsigned __int8)*a4 ^ (unsigned __int8)(v6 >> 15)) & 0x1F;
      *a4 = (unsigned __int8)(v7 ^ (v7 ^ (32 * (v6 >> 12))) & 0xE0);
      return 1;
    }
  }
  return 0;
}
