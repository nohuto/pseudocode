/*
 * XREFs of sub_180527F94 @ 0x180527F94
 * Callers:
 *     sub_180527C74 @ 0x180527C74 (sub_180527C74.c)
 *     sub_180527D3C @ 0x180527D3C (sub_180527D3C.c)
 *     sub_180527E04 @ 0x180527E04 (sub_180527E04.c)
 *     sub_180527ECC @ 0x180527ECC (sub_180527ECC.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180527F94(HMODULE a1, const CHAR *a2, PVOID *a3)
{
  FARPROC ProcAddress; // rax

  ProcAddress = GetProcAddress(a1, a2);
  if ( ProcAddress )
  {
    *a3 = EncodePointer(ProcAddress);
    LOBYTE(ProcAddress) = 1;
  }
  return (char)ProcAddress;
}
