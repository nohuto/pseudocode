/*
 * XREFs of ExpressProcessExtendedPortCapabilities @ 0x1C0034510
 * Callers:
 *     ExpressProcessNewPort @ 0x1C00345D0 (ExpressProcessNewPort.c)
 * Callees:
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C00338B8 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     ExpressProcessAerCapability @ 0x1C0034800 (ExpressProcessAerCapability.c)
 *     ExpressInitErrorSourceInfo @ 0x1C003D3C0 (ExpressInitErrorSourceInfo.c)
 *     ExpressProcessAriCapability @ 0x1C004994C (ExpressProcessAriCapability.c)
 *     ExpressProcessSerialNumberCapability @ 0x1C00499B4 (ExpressProcessSerialNumberCapability.c)
 *     ExpressProcessSriovCapability @ 0x1C0049A24 (ExpressProcessSriovCapability.c)
 */

__int64 __fastcall ExpressProcessExtendedPortCapabilities(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // r8

  result = ExpressSaveExtendedPortCapabilityPointers(a1);
  if ( (int)result >= 0 )
  {
    v3 = (unsigned int)PciSystemWideHackFlags;
    if ( (PciSystemWideHackFlags & 0x10000) == 0 && *(_WORD *)(a1 + 100) )
    {
      ExpressProcessSerialNumberCapability(a1);
      v3 = (unsigned int)PciSystemWideHackFlags;
    }
    v4 = *(_QWORD *)(a1 + 8);
    if ( *(_WORD *)(a1 + 112) )
    {
      if ( ((*(_DWORD *)(*(_QWORD *)(v4 + 72) + 72LL) & 8) != 0 || (v3 & 0x80u) != 0LL)
        && (*(_QWORD *)(v4 + 1440) & 0x100000000000LL) == 0 )
      {
        ExpressInitErrorSourceInfo(a1);
        PshedGetErrorSourceInfo(4LL, a1 + 552);
        if ( (*(_BYTE *)(a1 + 588) & 1) == 0 )
          ExpressProcessAerCapability(a1);
      }
    }
    if ( *(_WORD *)(a1 + 196) )
      ExpressProcessAriCapability(a1, v3, v4);
    if ( *(_WORD *)(a1 + 226) )
      ExpressProcessSriovCapability(a1, v3, v4);
    return 0LL;
  }
  return result;
}
