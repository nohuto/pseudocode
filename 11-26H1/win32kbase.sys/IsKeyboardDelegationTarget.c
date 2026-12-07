/*
 * XREFs of IsKeyboardDelegationTarget
 * Callers:
 *     UpdateDelegationTargetForMouseInput
 *     xxxInternalActivateKeyboardLayout
 * Callees:
 *     ?GetTID@tagTHREADINFO@@QEBAKXZ
 */

char __fastcall IsKeyboardDelegationTarget(tagTHREADINFO *this, __int64 a2, __int64 a3)
{
  char v4; // di
  __int64 v5; // rbx
  int v6; // ebx

  v4 = 1;
  v5 = *(_QWORD *)(W32GetUserSessionState(this, a2, a3) + 20768);
  if ( (*(_DWORD *)(v5 + 8) & 1) == 0 )
  {
    return 0;
  }
  if ( !*((_QWORD *)this + 58) )
  {
    return 0;
  }
  v6 = *(_DWORD *)(v5 + 4);
  if ( (unsigned int)tagTHREADINFO::GetTID((PETHREAD *)this) != v6 )
  {
    return 0;
  }
  return v4;
}
