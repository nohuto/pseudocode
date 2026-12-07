/*
 * XREFs of W32AttachToSessionAndExecute__lambda_a70196c1be52c1f14bc2c501e0d73881___
 * Callers:
 *     _lambda_a817e3c7b16d652902ae8ccf3226f9ac_::operator()
 * Callees:
 *     W32AttachToProcessAndExecute__lambda_a70196c1be52c1f14bc2c501e0d73881___
 */

__int64 __fastcall W32AttachToSessionAndExecute__lambda_a70196c1be52c1f14bc2c501e0d73881_(__int64 a1)
{
  unsigned int v1; // ebx
  _KPROCESS *ReferencedSessionProcessWithTag; // rax
  _KPROCESS *v3; // rdi

  v1 = -1073741811;
  ReferencedSessionProcessWithTag = (_KPROCESS *)W32GetReferencedSessionProcessWithTag(a1, 1198682965LL, 0LL);
  v3 = ReferencedSessionProcessWithTag;
  if ( ReferencedSessionProcessWithTag )
  {
    v1 = W32AttachToProcessAndExecute__lambda_a70196c1be52c1f14bc2c501e0d73881_(ReferencedSessionProcessWithTag);
    ObfDereferenceObjectWithTag(v3, 'GrsU');
  }
  return v1;
}
