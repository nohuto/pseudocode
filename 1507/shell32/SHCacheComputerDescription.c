/*
 * XREFs of SHCacheComputerDescription @ 0x18024DFE0
 * Callers:
 *     SHGetComputerDisplayName @ 0x18024E050 (SHGetComputerDisplayName.c)
 * Callees:
 *     SkipServerSlashes @ 0x1804EA480 (SkipServerSlashes.c)
 */

void __fastcall SHCacheComputerDescription(__int64 a1, _WORD *a2)
{
  __int64 v3; // rax
  DWORD cbData; // ebx
  const WCHAR *v5; // rax

  if ( a2 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a2[v3] );
    cbData = 2 * v3 + 2;
    v5 = (const WCHAR *)SkipServerSlashes(a1, 0LL);
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ComputerDescriptions",
      v5,
      1u,
      a2,
      cbData);
  }
}
