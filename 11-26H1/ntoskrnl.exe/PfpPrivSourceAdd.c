/*
 * XREFs of PfpPrivSourceAdd
 * Callers:
 *     PfpPrivSourceEnum
 * Callees:
 *     RtlCopyToUser
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall PfpPrivSourceAdd(unsigned int *a1, volatile void *a2)
{
  __int64 v3; // rax
  int ULongFromUser; // eax

  v3 = a1[4];
  if ( (unsigned int)v3 >= a1[5] )
  {
    return 3221225507LL;
  }
  RtlCopyToUser((volatile void *)(*(_QWORD *)a1 + ((96 * v3) | 0x10)), a2, 0x60uLL);
  ULongFromUser = RtlReadULongFromUser((unsigned int *)(*(_QWORD *)a1 + 8LL));
  RtlWriteULongToUser((_DWORD *)(*(_QWORD *)a1 + 8LL), ULongFromUser + 1);
  ++a1[4];
  return 0LL;
}
