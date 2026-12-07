/*
 * XREFs of ?AddPages@CBitBucket@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRecycleBinPropPages@@YAJP6AHPEAU_PSP@@_J@Z1PEAUIRecycleBinManager@@@Z
 */

__int64 __fastcall CBitBucket::AddPages(
        struct IRecycleBinManager **this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  return AddRecycleBinPropPages(a2, a3, this[15]);
}
