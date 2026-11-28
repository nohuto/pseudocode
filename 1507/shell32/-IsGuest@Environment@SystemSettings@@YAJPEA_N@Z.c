/*
 * XREFs of ?IsGuest@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180569E40
 * Callers:
 *     ?ShouldDisplayFamily@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180570230 (-ShouldDisplayFamily@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     SHTestTokenMembership @ 0x1800BC530 (SHTestTokenMembership.c)
 */

__int64 __fastcall SystemSettings::Environment::IsGuest(SystemSettings::Environment *this, bool *a2)
{
  *(_BYTE *)this = SHTestTokenMembership(0LL, 0x222u);
  return 0LL;
}
