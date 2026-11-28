/*
 * XREFs of IsQuirkIsEnabledForPackageWorkerPresent @ 0x180076D00
 * Callers:
 *     QuirkIsEnabledForPackage2 @ 0x180005C70 (QuirkIsEnabledForPackage2.c)
 *     QuirkIsEnabled @ 0x180054D30 (QuirkIsEnabled.c)
 *     QuirkIsEnabled3 @ 0x180055D10 (QuirkIsEnabled3.c)
 *     QuirkIsEnabledForPackage @ 0x18006CB20 (QuirkIsEnabledForPackage.c)
 *     QuirkGetData @ 0x18009A510 (QuirkGetData.c)
 *     QuirkGetData2 @ 0x18009A550 (QuirkGetData2.c)
 *     QuirkIsEnabled2 @ 0x18009A590 (QuirkIsEnabled2.c)
 *     QuirkIsEnabledForProcess @ 0x18009A5D0 (QuirkIsEnabledForProcess.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800785C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackageWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801B6BD0 == 1 )
    return 1;
  if ( dword_1801B6BD0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801B6BD0 = 2 - (v1 != 0);
  return result;
}
