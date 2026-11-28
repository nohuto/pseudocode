/*
 * XREFs of RtlStringCchCopyA @ 0x14000EA10
 * Callers:
 *     AllocateDriverGlobalIFRLog @ 0x14002C9BC (AllocateDriverGlobalIFRLog.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchCopyA(NTSTRSAFE_PSTR pszDest, size_t cchDest, NTSTRSAFE_PCSTR pszSrc)
{
  NTSTRSAFE_PSTR v3; // rdx
  __int64 v4; // r9
  signed __int64 v5; // r8
  char v6; // al
  NTSTRSAFE_PSTR v7; // rcx
  NTSTATUS result; // eax

  v3 = pszDest;
  v4 = 16LL;
  v5 = pszSrc - pszDest;
  do
  {
    if ( v4 == -2147483630 )
      break;
    v6 = v3[v5];
    if ( !v6 )
      break;
    *v3++ = v6;
    --v4;
  }
  while ( v4 );
  v7 = v3 - 1;
  result = v4 == 0 ? 0x80000005 : 0;
  if ( v4 )
    v7 = v3;
  *v7 = 0;
  return result;
}
