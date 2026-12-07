/*
 * XREFs of W32AttachToSessionAndExecute__lambda_32f3cb84696a90cec3124b3263005914___
 * Callers:
 *     _lambda_886f0718d54f63ba37976d1a3a98de38_::operator()
 * Callees:
 *     W32AttachToProcessAndExecute__lambda_32f3cb84696a90cec3124b3263005914___
 */

__int64 __fastcall W32AttachToSessionAndExecute__lambda_32f3cb84696a90cec3124b3263005914_(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  _KPROCESS *ReferencedSessionProcessWithTag; // rax
  _KPROCESS *v5; // rdi

  v3 = -1073741811;
  ReferencedSessionProcessWithTag = (_KPROCESS *)W32GetReferencedSessionProcessWithTag(a1, 1198682965LL, 0LL);
  v5 = ReferencedSessionProcessWithTag;
  if ( ReferencedSessionProcessWithTag )
  {
    v3 = W32AttachToProcessAndExecute__lambda_32f3cb84696a90cec3124b3263005914_(ReferencedSessionProcessWithTag, a2);
    ObfDereferenceObjectWithTag(v5, 'GrsU');
  }
  return v3;
}
