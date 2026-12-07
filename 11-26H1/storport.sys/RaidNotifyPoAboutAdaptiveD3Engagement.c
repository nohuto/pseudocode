/*
 * XREFs of RaidNotifyPoAboutAdaptiveD3Engagement
 * Callers:
 *     StorPortUnitDirectedPowerDown
 *     StorPortUnitDirectedPowerUp
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RaidNotifyPoAboutAdaptiveD3Engagement(__int64 a1)
{
  __int64 v1; // rax
  NTSTATUS result; // eax
  _QWORD v4[5]; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v4[0] = 58LL;
  v4[2] = 64LL;
  v4[1] = v1;
  result = ZwPowerInformation(PowerInformationInternal, v4, 0x18u, 0LL, 0);
  if ( result >= 0 )
  {
    *(_BYTE *)(a1 + 507) |= 4u;
  }
  return result;
}
