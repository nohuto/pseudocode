/*
 * XREFs of ?IsSessionGlobalsAreaAllocatedAndFullyInitialized@Umfd@Gre@@YA_NXZ
 * Callers:
 *     zzzCalcStartCursorHide
 * Callees:
 *     <none>
 */

bool __fastcall Gre::Umfd::IsSessionGlobalsAreaAllocatedAndFullyInitialized(Gre::Umfd *this, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  return *(_QWORD *)(W32GetSessionState(this, a2) + 104)
      && *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v3, v2) + 104) + 80LL) != 0;
}
