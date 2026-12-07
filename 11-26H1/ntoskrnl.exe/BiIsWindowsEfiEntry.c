/*
 * XREFs of BiIsWindowsEfiEntry
 * Callers:
 *     BiGetObjectReferenceFromEfiEntry
 * Callees:
 *     strncmp
 *     wcsnlen
 */

bool __fastcall BiIsWindowsEfiEntry(__int64 a1)
{
  unsigned int v2; // ebx
  bool result; // al

  result = 0;
  if ( *(_DWORD *)(a1 + 4) >= 0x1Cu
    && *(_DWORD *)(a1 + 24) >= 0x14u
    && !strncmp((const char *)(a1 + 28), "WINDOWS", 7uLL) )
  {
    v2 = *(_DWORD *)(a1 + 40);
    if ( v2 >= 0x14 && *(_DWORD *)(a1 + 36) && (unsigned int)wcsnlen((const wchar_t *)(a1 + 48), v2 - 20) != v2 - 20 )
    {
      return 1;
    }
  }
  return result;
}
