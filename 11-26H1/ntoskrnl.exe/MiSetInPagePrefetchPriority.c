/*
 * XREFs of MiSetInPagePrefetchPriority
 * Callers:
 *     MiResolveMappedFileFaultGetInPageSupport
 *     MiResolvePageFileFault
 * Callees:
 *     <none>
 */

__int64 __fastcall MiSetInPagePrefetchPriority(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  int v3; // eax
  unsigned int v4; // ecx
  unsigned int v5; // eax
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 80) & 7;
  v3 = *(_DWORD *)(a2 + 188);
  v4 = (*(_DWORD *)(a1 + 80) & 0x40) != 0 ? 5 : 0;
  if ( v2 >= 5 || v4 <= v2 )
  {
    v5 = v3 & 0xFFEFFFFF;
  }
  else
  {
    v5 = v3 | 0x100000;
  }
  result = v5 & 0xFFFE07FF;
  *(_DWORD *)(a2 + 188) = result | ((v2 | (8 * v2)) << 11);
  return result;
}
