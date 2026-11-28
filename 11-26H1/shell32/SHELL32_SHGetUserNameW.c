/*
 * XREFs of SHELL32_SHGetUserNameW @ 0x18035A250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall SHELL32_SHGetUserNameW(unsigned __int16 *a1, unsigned int *a2)
{
  return SHGetUserNameW(a1, a2);
}
