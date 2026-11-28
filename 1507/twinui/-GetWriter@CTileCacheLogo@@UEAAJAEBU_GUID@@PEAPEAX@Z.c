/*
 * XREFs of ?GetWriter@CTileCacheLogo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FF470
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?AddRef@CTileCacheLogoWriter@@UEAAKXZ @ 0x180100E20 (-AddRef@CTileCacheLogoWriter@@UEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheLogo::GetWriter(CTileCacheLogo *this, const struct _GUID *a2, void **a3)
{
  CTileCacheLogoWriter *v3; // rdi
  unsigned int v4; // esi
  const GUID *v5; // rcx
  CTileCacheLogoWriter **v6; // r8
  const GUID *v7; // rcx
  CTileCacheLogoWriter **v8; // r8
  unsigned int (__fastcall *v9)(CTileCacheLogoWriter *__hidden); // rbx

  v3 = (CTileCacheLogoWriter *)*((_QWORD *)this + 3);
  v4 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v6 = v3;
    v9 = *(unsigned int (__fastcall **)(CTileCacheLogoWriter *__hidden))(*(_QWORD *)v3 + 8LL);
    goto LABEL_9;
  }
  if ( !InlineIsEqualGUID(v5, &GUID_0ada401b_b4fd_46d5_a360_1d561abc1043)
    && !InlineIsEqualGUID(v7, &GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6) )
  {
    return (unsigned int)-2147467262;
  }
  *v8 = v3;
  v9 = *(unsigned int (__fastcall **)(CTileCacheLogoWriter *__hidden))(*(_QWORD *)v3 + 8LL);
  if ( v9 != CTileCacheLogoWriter::AddRef )
  {
LABEL_9:
    v9(v3);
    return v4;
  }
  CTileCacheLogoWriter::AddRef(v3);
  return v4;
}
