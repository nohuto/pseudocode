/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCTileCacheLogoRWBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801006B0
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?AddRef@CTileCacheLogoWriter@@UEAAKXZ @ 0x180100E20 (-AddRef@CTileCacheLogoWriter@@UEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CTileCacheLogoRWBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        CTileCacheLogoWriter *this,
        GUID *rguid1,
        _QWORD *a3)
{
  unsigned int v4; // esi
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  _QWORD *v7; // r8
  _DWORD *v8; // r9
  unsigned int (__fastcall *v9)(CTileCacheLogoWriter *__hidden); // rbx

  v4 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(rguid1, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v6 = this;
    v9 = *(unsigned int (__fastcall **)(CTileCacheLogoWriter *__hidden))(*(_QWORD *)this + 8LL);
    goto LABEL_12;
  }
  if ( !InlineIsEqualGUID(v5, &GUID_0ada401b_b4fd_46d5_a360_1d561abc1043)
    && (*v8 != 1220357374
     || v8[1] != *(_DWORD *)&GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6.Data2
     || v8[2] != *(_DWORD *)GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6.Data4
     || v8[3] != *(_DWORD *)&GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6.Data4[4]) )
  {
    return (unsigned int)-2147467262;
  }
  *v7 = this;
  v9 = *(unsigned int (__fastcall **)(CTileCacheLogoWriter *__hidden))(*(_QWORD *)this + 8LL);
  if ( v9 != CTileCacheLogoWriter::AddRef )
  {
LABEL_12:
    v9(this);
    return v4;
  }
  CTileCacheLogoWriter::AddRef(this);
  return v4;
}
