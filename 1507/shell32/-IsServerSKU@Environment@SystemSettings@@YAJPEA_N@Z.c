/*
 * XREFs of ?IsServerSKU@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180019BC0
 * Callers:
 *     ?ShouldDisplayFamily@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180570230 (-ShouldDisplayFamily@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800BD900 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::IsServerSKU(SystemSettings::Environment *this, bool *a2)
{
  bool v3; // dl
  __int64 result; // rax

  v3 = (unsigned int)IsOS_OS_ANYSERVER() != 0;
  result = 0LL;
  *(_BYTE *)this = v3;
  return result;
}
