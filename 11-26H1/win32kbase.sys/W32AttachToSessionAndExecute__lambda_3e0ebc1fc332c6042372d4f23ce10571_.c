/*
 * XREFs of W32AttachToSessionAndExecute__lambda_3e0ebc1fc332c6042372d4f23ce10571___
 * Callers:
 *     _lambda_2948d61e21ea889f487699dcf0f00513_::operator()
 * Callees:
 *     W32AttachToProcessAndExecute__lambda_3e0ebc1fc332c6042372d4f23ce10571___
 */

__int64 __fastcall W32AttachToSessionAndExecute__lambda_3e0ebc1fc332c6042372d4f23ce10571_(__int64 a1)
{
  unsigned int v1; // ebx
  _KPROCESS *ReferencedSessionProcessWithTag; // rax
  _KPROCESS *v3; // rdi

  v1 = -1073741811;
  ReferencedSessionProcessWithTag = (_KPROCESS *)W32GetReferencedSessionProcessWithTag(a1, 1198682965LL, 0LL);
  v3 = ReferencedSessionProcessWithTag;
  if ( ReferencedSessionProcessWithTag )
  {
    v1 = W32AttachToProcessAndExecute__lambda_3e0ebc1fc332c6042372d4f23ce10571_(ReferencedSessionProcessWithTag);
    ObfDereferenceObjectWithTag(v3, 'GrsU');
  }
  return v1;
}
