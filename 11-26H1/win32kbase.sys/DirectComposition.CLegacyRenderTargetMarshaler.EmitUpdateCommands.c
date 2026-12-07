/*
 * XREFs of ?EmitUpdateCommands@CLegacyRenderTargetMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitSetMonitorMagnification@CLegacyRenderTargetMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_445a897ea505adbe0f549939e4f41058___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_b11cd57fccd7d88fd09eec2ee5a82577___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_b5619dc8aa77fdd80d3011396791c4ac___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_d0f374611bb8dc0ba31b4790b22eca40___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_fbf2c2e72a7ecc86c38497c8671e26fa___
 */

char __fastcall DirectComposition::CLegacyRenderTargetMarshaler::EmitUpdateCommands(
        DirectComposition::CLegacyRenderTargetMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  int v2; // eax
  char v3; // di
  DirectComposition::CLegacyRenderTargetMarshaler *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 4);
  v3 = 0;
  v7 = this;
  if ( (v2 & 0x40) != 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_445a897ea505adbe0f549939e4f41058___(
            (__int64)this,
            a2,
            (__int64)&v7) )
    {
      return v3;
    }
    *((_DWORD *)this + 4) &= ~0x40u;
    v2 = *((_DWORD *)this + 4);
  }
  v7 = this;
  if ( (v2 & 0x80u) != 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_fbf2c2e72a7ecc86c38497c8671e26fa___(
            (__int64)this,
            a2,
            (__int64)&v7) )
    {
      return v3;
    }
    *((_DWORD *)this + 4) &= ~0x80u;
    v2 = *((_DWORD *)this + 4);
  }
  v7 = this;
  if ( (v2 & 0x100) != 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_b5619dc8aa77fdd80d3011396791c4ac___(
            (__int64)this,
            a2,
            (__int64)&v7) )
    {
      return v3;
    }
    *((_DWORD *)this + 4) &= ~0x100u;
    v2 = *((_DWORD *)this + 4);
  }
  v7 = this;
  if ( (v2 & 0x200) != 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_d0f374611bb8dc0ba31b4790b22eca40___(
            (__int64)this,
            a2,
            (__int64)&v7) )
    {
      return v3;
    }
    *((_DWORD *)this + 4) &= ~0x200u;
    v2 = *((_DWORD *)this + 4);
  }
  if ( (v2 & 0x400) != 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_b11cd57fccd7d88fd09eec2ee5a82577___(
            (__int64)this,
            a2) )
    {
      return v3;
    }
    *((_DWORD *)this + 4) &= ~0x400u;
  }
  if ( DirectComposition::CLegacyRenderTargetMarshaler::EmitSetMonitorMagnification(this, a2) )
  {
    return 1;
  }
  return v3;
}
