/*
 * XREFs of EditionRawInputRequestedForKeyboard
 * Callers:
 *     <none>
 * Callees:
 *     HasHidTable
 */

__int64 __fastcall EditionRawInputRequestedForKeyboard(__int64 a1, int a2, __int64 a3)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 17888)
    || (unsigned int)HasHidTable(a1) && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 456) + 824LL) + 100LL) & 0x10) != 0 )
  {
    return 1;
  }
  return v4;
}
