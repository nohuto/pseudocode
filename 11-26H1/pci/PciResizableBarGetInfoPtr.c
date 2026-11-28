/*
 * XREFs of PciResizableBarGetInfoPtr @ 0x140015A68
 * Callers:
 *     PciGetBarRequirementCount @ 0x1400991B0 (PciGetBarRequirementCount.c)
 *     PciPopulateBarRequirements @ 0x1400A5F3C (PciPopulateBarRequirements.c)
 *     PciResizableBarInitialize @ 0x1400AB6D8 (PciResizableBarInitialize.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciResizableBarGetInfoPtr(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // rcx

  v1 = *(_QWORD *)(a1 + 216);
  result = 0LL;
  if ( v1 )
    return v1 + 2592;
  v3 = *(_QWORD *)(a1 + 208);
  if ( v3 )
    return v3 + 48;
  return result;
}
