/*
 * XREFs of MmGetWorkingSetLeafSize
 * Callers:
 *     ExpQuerySystemPerformanceInformation
 * Callees:
 *     MiTranslateWsType
 */

__int64 __fastcall MmGetWorkingSetLeafSize(int a1)
{
  __int64 v1; // rcx
  char *v3; // rax

  if ( a1 == 1 )
  {
    v1 = *((_QWORD *)qword_140E2EF88 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
    if ( !*(_BYTE *)(v1 + 22300) || v1 == -22592 )
    {
      return 0LL;
    }
    v3 = (char *)(v1 + 22728);
  }
  else
  {
    v3 = (char *)&unk_140E37108 + 320 * (int)MiTranslateWsType(a1);
  }
  return *(_QWORD *)v3;
}
