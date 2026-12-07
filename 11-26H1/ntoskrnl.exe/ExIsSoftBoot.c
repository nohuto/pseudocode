/*
 * XREFs of ExIsSoftBoot
 * Callers:
 *     BapdRecordFirmwareBootStats
 *     CmpLoadHiveThread
 *     CmpMountPreloadedHives
 *     CmpReorganizeHive
 *     EtwpSavePersistedLoggers
 *     PoClearTransitionMarker
 *     PoInitHiberServices
 * Callees:
 *     <none>
 */

BOOLEAN ExIsSoftBoot(void)
{
  return (qword_140F03C38 & 4) != 0;
}
