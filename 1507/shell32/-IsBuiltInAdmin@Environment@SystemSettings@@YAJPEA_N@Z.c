/*
 * XREFs of ?IsBuiltInAdmin@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18055F150
 * Callers:
 *     ?ShouldDisplayFamily@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180570230 (-ShouldDisplayFamily@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     ?SHIsCurrentAccountBuiltInAdmin@@YAHXZ @ 0x1804E2C74 (-SHIsCurrentAccountBuiltInAdmin@@YAHXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::IsBuiltInAdmin(SystemSettings::Environment *this, bool *a2)
{
  *(_BYTE *)this = (unsigned int)SHIsCurrentAccountBuiltInAdmin() != 0;
  return 0LL;
}
