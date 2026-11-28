/*
 * XREFs of ?_GetNextConditions@@YAJPEAUIEnumUnknown@@0PEAPEAUICondition@@1@Z @ 0x1804FA41C
 * Callers:
 *     ?_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1804FA4B8 (-_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804FA214 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall _GetNextConditions(
        struct IEnumUnknown *a1,
        struct IEnumUnknown *a2,
        struct ICondition **a3,
        struct ICondition **a4)
{
  unsigned int v7; // esi
  BOOL v8; // ebx
  BOOL v9; // ecx

  v7 = 0;
  v8 = (int)SHNextObjectFromEnumUnknown(a1, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)a3) >= 0;
  v9 = (int)SHNextObjectFromEnumUnknown(a2, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)a4) >= 0;
  if ( !v8 )
  {
    if ( !v9 )
      return 1;
    goto LABEL_3;
  }
  if ( !v9 )
  {
LABEL_3:
    v7 = -2147467259;
    SafeRelease<IShellItemArray>((__int64 *)a4);
    SafeRelease<IShellItemArray>((__int64 *)a3);
  }
  return v7;
}
