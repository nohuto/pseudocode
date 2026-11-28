/*
 * XREFs of ?GetReader@CTileCacheLogo@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FF510
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?AddRef@CTileCacheLogoReader@@UEAAKXZ @ 0x180100620 (-AddRef@CTileCacheLogoReader@@UEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheLogo::GetReader(CTileCacheLogo *this, const struct _GUID *a2, void **a3)
{
  CTileCacheLogoReader *v3; // rdi
  unsigned int v4; // esi
  const GUID *v5; // rcx
  CTileCacheLogoReader **v6; // r8
  CTileCacheLogoReader **v7; // r8
  _DWORD *v8; // r9
  unsigned int (__fastcall *v9)(CTileCacheLogoReader *__hidden); // rbx

  v3 = (CTileCacheLogoReader *)*((_QWORD *)this + 4);
  v4 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v6 = v3;
    v9 = *(unsigned int (__fastcall **)(CTileCacheLogoReader *__hidden))(*(_QWORD *)v3 + 8LL);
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
  *v7 = v3;
  v9 = *(unsigned int (__fastcall **)(CTileCacheLogoReader *__hidden))(*(_QWORD *)v3 + 8LL);
  if ( v9 != CTileCacheLogoReader::AddRef )
  {
LABEL_12:
    v9(v3);
    return v4;
  }
  CTileCacheLogoReader::AddRef(v3);
  return v4;
}
