/*
 * XREFs of NtOfsRestartUpdateRelativeDataInIndex @ 0x1400BCBB8
 * Callers:
 *     DoAction @ 0x14029BE64 (DoAction.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtOfsRestartUpdateRelativeDataInIndex(unsigned __int16 *a1, unsigned int *a2, int a3)
{
  __int64 result; // rax

  if ( a3 == 4 )
  {
    result = *a2;
    *(_DWORD *)((char *)a1 + *a1) += result;
  }
  else if ( a3 == 8 )
  {
    result = *(_QWORD *)a2;
    *(_QWORD *)((char *)a1 + *a1) += *(_QWORD *)a2;
  }
  return result;
}
