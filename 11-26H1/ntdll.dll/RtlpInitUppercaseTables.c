/*
 * XREFs of RtlpInitUppercaseTables
 * Callers:
 *     LdrpInitializeNlsInfo
 * Callees:
 *     ZwGetNlsSectionPtr
 */

__int64 __fastcall RtlpInitUppercaseTables(__int16 a1)
{
  PVOID v2; // rax
  PVOID SectionPointer; // [rsp+48h] [rbp+10h] BYREF

  SectionPointer = 0LL;
  if ( a1
    && (ZwGetNlsSectionPtr(0xEu, 0, 0LL, &SectionPointer, 0LL) >= 0
      ? (v2 = SectionPointer)
      : (v2 = 0LL, SectionPointer = 0LL),
        v2) )
  {
    _InterlockedExchange64(&qword_1801C3038, (__int64)v2 + 4);
    _InterlockedExchange64(
      &qword_1801C3040,
      (__int64)SectionPointer + 2 * *((unsigned __int16 *)SectionPointer + 1) + 4);
    qword_1801C3030 = (__int64)SectionPointer;
  }
  else
  {
    qword_1801C3038 = 0LL;
    qword_1801C3040 = 0LL;
    qword_1801C3030 = 0LL;
  }
  return 0LL;
}
