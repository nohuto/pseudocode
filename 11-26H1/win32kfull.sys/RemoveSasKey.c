/*
 * XREFs of ?RemoveSasKey@@YA_NII@Z
 * Callers:
 *     ?HKRemoveHotkeyOrMakePlaceholder@@YA_NPEAPEAUtagHOTKEY@@@Z
 * Callees:
 *     <none>
 */

char __fastcall RemoveSasKey(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  int v5; // ebp
  __int64 i; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9

  v4 = a2;
  v5 = a1;
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 8 * i + 15028) == v5
      && *(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 8 * i + 15024) == v4 )
    {
      *(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 15036) = 0;
      *(_DWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 15032) = 0;
      return 1;
    }
  }
  return 0;
}
