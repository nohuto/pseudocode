/*
 * XREFs of ?ocscpy_s@@YA_NPEAG_KPEBG@Z @ 0x18001B9AC
 * Callers:
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x18001B384 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x18001B5F8 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 * Callees:
 *     ?ocslen@@YAHPEBG@Z @ 0x18001B9E4 (-ocslen@@YAHPEBG@Z.c)
 */

bool __fastcall ocscpy_s(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  int v3; // eax
  __int64 v4; // r10
  const void *v5; // r8
  void *const v6; // r11

  v3 = ocslen(a3);
  return memcpy_s(v6, 2 * v4, v5, 2LL * (v3 + 1)) == 0;
}
