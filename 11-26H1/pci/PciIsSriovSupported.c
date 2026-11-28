/*
 * XREFs of PciIsSriovSupported @ 0x14006D1A4
 * Callers:
 *     PciBuildRequirementsList @ 0x140098948 (PciBuildRequirementsList.c)
 * Callees:
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciIsSriovDriverAvailable @ 0x14006D248 (PciIsSriovDriverAvailable.c)
 */

__int64 __fastcall PciIsSriovSupported(__int64 a1)
{
  unsigned int IsSriovDriverAvailable; // edi
  __int64 v3; // rax
  __int64 v4; // rax

  IsSriovDriverAvailable = 0;
  if ( (PciSystemWideHackFlags & 0x8000) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 216);
    if ( v3 && *(_WORD *)(v3 + 400) )
      PciEtwLogWrite(1, 4, (int *)a1, (unsigned __int64)L"SRIOV not supported: a hack is used to disable SRIOV", 53);
  }
  else
  {
    IsSriovDriverAvailable = PciIsSriovDriverAvailable();
    if ( !IsSriovDriverAvailable )
    {
      v4 = *(_QWORD *)(a1 + 216);
      if ( v4 )
      {
        if ( *(_WORD *)(v4 + 400) )
          PciEtwLogWrite(
            1,
            4,
            (int *)a1,
            (unsigned __int64)L"SRIOV not supported: device has no driver or driver does not support SRIOV",
            75);
      }
    }
  }
  return IsSriovDriverAvailable;
}
