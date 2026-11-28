/*
 * XREFs of PciRpRcecCollectCxlProtocolErrors @ 0x14003D4A0
 * Callers:
 *     ExpressRootPortAerInterruptRoutine @ 0x14000DE38 (ExpressRootPortAerInterruptRoutine.c)
 *     PciRcecInterruptRoutine @ 0x140039D80 (PciRcecInterruptRoutine.c)
 * Callees:
 *     PciRpRcecCollectCapabilityStructure @ 0x14003D458 (PciRpRcecCollectCapabilityStructure.c)
 *     PciRpRcecCollectCxlRasCapabilityRegister @ 0x14003D510 (PciRpRcecCollectCxlRasCapabilityRegister.c)
 *     PciRpRcecCollectFlexBusDvsec @ 0x14003D5F4 (PciRpRcecCollectFlexBusDvsec.c)
 *     PciRpRcecPopulateCxlAgentType @ 0x14003D664 (PciRpRcecPopulateCxlAgentType.c)
 */

__int64 __fastcall PciRpRcecCollectCxlProtocolErrors(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx

  result = *(_QWORD *)(a1 + 56);
  if ( result )
  {
    v3 = *(_QWORD *)(result + 2384);
    if ( v3 )
    {
      v4 = *(_QWORD *)(result + 136);
      if ( v4 )
      {
        if ( *(_BYTE *)(v4 + 76) )
        {
          v5 = *(_QWORD *)(v3 + 24);
          if ( v5 )
          {
            if ( byte_140059C28 )
            {
              PciRpRcecCollectCxlRasCapabilityRegister(v5, a1);
              PciRpRcecCollectFlexBusDvsec(a1);
              PciRpRcecCollectCapabilityStructure(a1);
              return PciRpRcecPopulateCxlAgentType(a1);
            }
          }
        }
      }
    }
  }
  return result;
}
