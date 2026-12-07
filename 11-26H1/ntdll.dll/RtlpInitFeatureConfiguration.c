/*
 * XREFs of RtlpInitFeatureConfiguration
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     memset$thunk$772440563353939046
 */

__int64 *__fastcall RtlpInitFeatureConfiguration(int a1)
{
  int v1; // ecx
  __int64 *result; // rax

  v1 = a1 - 1;
  if ( v1 )
  {
    if ( v1 == 1 )
    {
      dword_1801C9D78 = 2;
    }
  }
  else
  {
    memset_thunk_772440563353939046(&RtlpFcProcessManager, 0, 0x120uLL);
    memset_thunk_772440563353939046(&unk_1801C9C80, 0, 0xD0uLL);
    qword_1801C9C78 = 0LL;
    xmmword_1801C9C68 = 0LL;
    memset_thunk_772440563353939046(&unk_1801C9C80, 0, 0x60uLL);
    memset_thunk_772440563353939046(&unk_1801C9CE0, 0, 0x60uLL);
    result = &qword_1801C9D68;
    stru_1801C9D50.Value = 0LL;
    qword_1801C9D70 = (__int64)&qword_1801C9D68;
    qword_1801C9D68 = (__int64)&qword_1801C9D68;
    stru_1801C9D60.0 = 0LL;
    dword_1801C9D78 = 1;
  }
  return result;
}
