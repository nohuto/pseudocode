/*
 * XREFs of RtlStackDbContextInitialize
 * Callers:
 *     ObpInitStackAndObjectTables
 * Callees:
 *     <none>
 */

__int64 (__fastcall *RtlStackDbContextInitialize())(void *a1)
{
  __int64 (__fastcall *result)(void *); // rax

  qword_140F14710 = (__int64)ObpStackDbAllocRoutine;
  result = ObpStackDbFreeRoutine;
  qword_140F14718 = (__int64)ObpStackDbFreeRoutine;
  ObpStackDbContext = 0LL;
  qword_140F146E8 = 0LL;
  qword_140F146F0 = 0LL;
  qword_140F146F8 = 0LL;
  qword_140F14708 = 0LL;
  qword_140F14700 = 0LL;
  qword_140F14720 = 0LL;
  return result;
}
