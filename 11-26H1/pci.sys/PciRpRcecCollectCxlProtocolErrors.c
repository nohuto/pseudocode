/*
 * XREFs of PciRpRcecCollectCxlProtocolErrors
 * Callers:
 *     ExpressRootPortAerInterruptRoutine
 *     PciRcecInterruptRoutine
 * Callees:
 *     PciRpRcecCollectCapabilityStructure
 *     PciRpRcecCollectCxlRasCapabilityRegister
 *     PciRpRcecCollectFlexBusDvsec
 *     PciRpRcecPopulateCxlAgentType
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
