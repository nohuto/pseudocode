/*
 * XREFs of Ipv4pStopAdvertising @ 0x1401A4270
 * Callers:
 *     <none>
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1400CF8B0 (IppFindAndDereferenceMulticastGroup.c)
 */

void __fastcall Ipv4pStopAdvertising(__int64 a1)
{
  unsigned __int64 v2; // rcx
  unsigned int v3; // edx

  if ( (*(_BYTE *)(a1 + 392) & 4) != 0 )
  {
    IppFindAndDereferenceMulticastGroup(a1, (char *)&in4addr_allroutersonlink);
    *(_BYTE *)(a1 + 392) &= 0xF9u;
    v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v3 = v2 + 1;
    *(_DWORD *)(a1 + 476) = v2 + 1;
    if ( (_DWORD)v2 == -1 )
    {
      v3 = 1;
      *(_DWORD *)(a1 + 476) = 1;
    }
    *(_DWORD *)(a1 + 472) = 3;
    IppTimerUpdateNextExpirationTick(v2, v3);
  }
}
