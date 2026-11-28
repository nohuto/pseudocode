/*
 * XREFs of ?AddPages@CBitBucket@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18040AE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CBitBucket::AddPages(struct IRecycleBinManager **this, int (*a2)(struct _PSP *, __int64), __int64 a3)
{
  return AddRecycleBinPropPages(a2, a3, this[15]);
}
