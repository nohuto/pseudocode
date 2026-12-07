/*
 * XREFs of HsaFlGetPermissions
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HsaFlGetPermissions(_BYTE *a1)
{
  return (*a1 & 2) != 0 ? 3 : 1;
}
