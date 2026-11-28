/*
 * XREFs of ?_InGlobalNamespace@@YAHPEBG@Z @ 0x1800EC738
 * Callers:
 *     _CreateNamedMutex @ 0x1800EC6B8 (_CreateNamedMutex.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall _InGlobalNamespace(const unsigned __int16 *a1)
{
  return StrCmpNICW(a1, L"Global\\", 7) == 0;
}
