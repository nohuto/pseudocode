/*
 * XREFs of IommupHvIsStage1DmarCompatible
 * Callers:
 *     HalpDmaGetDefaultRemappingDomainPolicy
 *     IommupDeviceEnablePasidTaggedDma
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

bool __fastcall IommupHvIsStage1DmarCompatible(_DWORD *a1, char a2)
{
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0LL;
  if ( HalpHvParaVirtIommuDomain
    && (!a2 || IommupHvPasidEnabled)
    && *a1 == 1
    && (int)guard_dispatch_icall_no_overrides((__int64)a1, &v4) >= 0
    && (v4 & 0x20) != 0 )
  {
    if ( !a2 )
    {
      return 1;
    }
    if ( (v4 & 0x200) != 0 )
    {
      return DWORD1(v4) >= IommupHvMaximumAsids;
    }
  }
  return 0;
}
