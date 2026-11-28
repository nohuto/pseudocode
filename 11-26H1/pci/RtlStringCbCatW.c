/*
 * XREFs of RtlStringCbCatW @ 0x14001A924
 * Callers:
 *     PciConstructMessageString @ 0x14009E310 (PciConstructMessageString.c)
 * Callees:
 *     RtlStringCopyWorkerW @ 0x14001A9A4 (RtlStringCopyWorkerW.c)
 */

NTSTATUS __stdcall RtlStringCbCatW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszSrc)
{
  size_t v3; // rdx
  size_t v5; // r9
  NTSTRSAFE_PWSTR v6; // rax
  NTSTATUS result; // eax
  size_t v8; // rcx

  v3 = cbDest >> 1;
  if ( !v3 || v3 > 0x7FFFFFFF )
    return -1073741811;
  v5 = v3;
  v6 = pszDest;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v5;
  }
  while ( v5 );
  result = v5 == 0 ? 0xC000000D : 0;
  if ( v5 )
    v8 = v3 - v5;
  else
    v8 = 0LL;
  if ( v5 )
    return RtlStringCopyWorkerW(&pszDest[v8], v3 - v8, 0LL, pszSrc, 0x7FFFFFFEuLL);
  return result;
}
