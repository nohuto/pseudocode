/*
 * XREFs of UrlpAcceptCharFastAndSlashAware
 * Callers:
 *     UrlpAcceptChar
 *     UrlpFixupPostAcceptChar
 * Callees:
 *     UrlpReAllocHelper
 */

char __fastcall UrlpAcceptCharFastAndSlashAware(unsigned __int16 a1, __int64 a2)
{
  int v3; // edi
  __int64 v4; // rax
  __int16 v5; // dx

  v3 = a1;
  if ( *(_WORD *)(a2 + 48) != *(_WORD *)(a2 + 50) || (LOBYTE(v4) = UrlpReAllocHelper(a2), (_BYTE)v4) )
  {
    if ( v3 != 92 || (v5 = 47, (*(_DWORD *)(a2 + 24) & 0x200) == 0) )
    {
      v5 = v3;
    }
    v4 = *(_QWORD *)(a2 + 40);
    *(_WORD *)(v4 + 2LL * (unsigned __int16)(*(_WORD *)(a2 + 48))++) = v5;
  }
  return v4;
}
