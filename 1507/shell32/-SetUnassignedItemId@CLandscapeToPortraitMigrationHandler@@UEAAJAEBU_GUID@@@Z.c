/*
 * XREFs of ?SetUnassignedItemId@CLandscapeToPortraitMigrationHandler@@UEAAJAEBU_GUID@@@Z @ 0x1805C84E0
 * Callers:
 *     <none>
 * Callees:
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 */

__int64 __fastcall CLandscapeToPortraitMigrationHandler::SetUnassignedItemId(
        CLandscapeToPortraitMigrationHandler *this,
        const struct _GUID *a2)
{
  return memcmp_0(a2, &GUID_NULL, 0x10uLL) != 0 ? 0x80070057 : 0;
}
