/*
 * XREFs of ExemptedFromImmersiveRestrictions
 * Callers:
 *     xxxEnableWindow
 *     zzzAttachThreadInput
 * Callees:
 *     IAMThreadAccessGranted
 */

__int64 __fastcall ExemptedFromImmersiveRestrictions(const struct tagTHREADINFO *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // eax

  v2 = 0;
  v3 = *((_QWORD *)a1 + 57);
  if ( *(int *)(v3 + 12) < 0 || (unsigned int)IsImmersiveBroker(v3) )
  {
    return 1LL;
  }
  LOBYTE(v7) = IAMThreadAccessGranted(a1, v4, v5, v6);
  LOBYTE(v2) = v7 != 0;
  return v2;
}
