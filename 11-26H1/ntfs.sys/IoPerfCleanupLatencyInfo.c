/*
 * XREFs of ?IoPerfCleanupLatencyInfo@@YAXXZ
 * Callers:
 *     IoPerfInitialize
 * Callees:
 *     memset
 */

void IoPerfCleanupLatencyInfo(void)
{
  WORD1(qword_140098900[0]) = 0;
  memset(&unk_140098908, 0, 0x80uLL);
  memset(IoPerfLatencyLevels, 0, 0x80uLL);
}
