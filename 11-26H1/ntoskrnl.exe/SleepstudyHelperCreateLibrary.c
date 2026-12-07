/*
 * XREFs of SleepstudyHelperCreateLibrary
 * Callers:
 *     PopUserShutdownInitializeSleepstudyDiagnostics
 * Callees:
 *     SleepstudyHelperCreateLibraryEx
 */

__int64 __fastcall SleepstudyHelperCreateLibrary(int a1, _QWORD *a2)
{
  _DWORD v3[6]; // [rsp+20h] [rbp-18h] BYREF

  v3[1] = a1;
  v3[2] = 0;
  v3[0] = 1;
  return SleepstudyHelperCreateLibraryEx(v3, a2);
}
