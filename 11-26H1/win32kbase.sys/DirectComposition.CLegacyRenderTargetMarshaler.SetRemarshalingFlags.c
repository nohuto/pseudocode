/*
 * XREFs of ?SetRemarshalingFlags@CLegacyRenderTargetMarshaler@DirectComposition@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall DirectComposition::CLegacyRenderTargetMarshaler::SetRemarshalingFlags(
        DirectComposition::CLegacyRenderTargetMarshaler *this)
{
  int v2; // eax
  float v3; // xmm0_4
  int v4; // eax

  v2 = *((_DWORD *)this + 4);
  if ( *((_DWORD *)this + 16) )
  {
    v2 |= 0x40u;
  }
  if ( *((_QWORD *)this + 19) )
  {
    v2 |= 0x80u;
  }
  v3 = *((float *)this + 33);
  v4 = v2 | 0x100;
  *((_DWORD *)this + 4) = v4;
  if ( v3 != 1.0 )
  {
    *((_DWORD *)this + 4) = v4 | 0x200;
  }
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline()
    && (*((float *)this + 35) != 1.0 || *((float *)this + 36) != 0.0 || *((float *)this + 37) != 0.0) )
  {
    *((_DWORD *)this + 4) |= 0x800u;
  }
  return 1;
}
