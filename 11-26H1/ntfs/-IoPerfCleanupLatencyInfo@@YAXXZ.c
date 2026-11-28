/*
 * XREFs of ?IoPerfCleanupLatencyInfo@@YAXXZ @ 0x14011E20C
 * Callers:
 *     IoPerfInitialize @ 0x1402E06E0 (IoPerfInitialize.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 */

void IoPerfCleanupLatencyInfo(void)
{
  WORD1(qword_140098900) = 0;
  memset(&unk_140098908, 0, 0x80uLL);
  memset(IoPerfLatencyLevels, 0, 0x80uLL);
}
