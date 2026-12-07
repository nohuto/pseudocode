/*
 * XREFs of IopInitializeMdlCache
 * Callers:
 *     IoInitSystem
 * Callees:
 *     <none>
 */

__int64 *IopInitializeMdlCache()
{
  __int64 *result; // rax

  IopMcData = 3148801;
  result = &qword_140F86270;
  FeaturePfnArrayDebug = 0;
  qword_140F86268 = 0LL;
  qword_140F86278 = (__int64)&qword_140F86270;
  qword_140F86270 = (__int64)&qword_140F86270;
  qword_140F86288 = 0LL;
  return result;
}
