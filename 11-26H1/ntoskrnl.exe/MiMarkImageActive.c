/*
 * XREFs of MiMarkImageActive
 * Callers:
 *     MiRelocateFinish
 *     MiRelocateImageAgain
 * Callees:
 *     MiWriteControlAreaFlags2
 */

void __fastcall MiMarkImageActive(__int64 a1)
{
  MiWriteControlAreaFlags2(a1, 0x400000, 0x400000, 0);
}
