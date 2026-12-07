/*
 * XREFs of KeUnsecureProcess
 * Callers:
 *     PspProcessDelete
 * Callees:
 *     VslCloseSecureHandle
 */

unsigned __int64 __fastcall KeUnsecureProcess(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 368);
  *(_QWORD *)(a1 + 368) = 0LL;
  result = v1 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( result )
  {
    return VslCloseSecureHandle(result);
  }
  return result;
}
