/*
 * XREFs of RtlpPopContextSsp
 * Callers:
 *     RtlRaiseNoncontinuableException
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpPopContextSsp(__int64 a1)
{
  __int64 result; // rax

  result = *(_DWORD *)(a1 + 48) & 0x100080;
  if ( (_DWORD)result == 1048704 )
  {
    result = *(int *)(a1 + 1256);
    *(_QWORD *)(result + a1 + 1232) += 8LL;
  }
  return result;
}
