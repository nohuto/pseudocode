/*
 * XREFs of ?_SetSessionEvent@@YA_NPEBG@Z
 * Callers:
 *     ?_EnsureEventIsSet@@YA_NPEBGI@Z
 * Callees:
 *     ?_SetSessionEvent@@YA_NPEAX0@Z
 */

bool __fastcall _SetSessionEvent(LPCWSTR lpName)
{
  HANDLE v2; // rbx
  HANDLE v3; // rax

  v2 = OpenEventW(2u, 0, L"Global\\{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-server");
  v3 = OpenEventW(2u, 0, lpName);
  return _SetSessionEvent(v2, v3);
}
