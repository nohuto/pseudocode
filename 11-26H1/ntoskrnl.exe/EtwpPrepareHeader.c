/*
 * XREFs of EtwpPrepareHeader
 * Callers:
 *     EtwpAddLogHeader
 *     EtwpBufferingModeFlush
 *     EtwpFileModeCompress
 * Callees:
 *     memset_0
 */

__int64 __fastcall EtwpPrepareHeader(__int64 a1, __int64 a2, __int16 a3)
{
  unsigned int v4; // edx
  __int64 result; // rax

  v4 = *(_DWORD *)(a2 + 4);
  if ( !v4 )
  {
    v4 = *(_DWORD *)(a2 + 8);
  }
  *(_DWORD *)(a2 + 48) = v4;
  if ( v4 == 72 && a3 != 1 )
  {
    return 2147483682LL;
  }
  *(_WORD *)(a2 + 52) = a3 | 0x20;
  if ( (*(_QWORD *)(a1 + 800) || (a3 & 0x40) == 0) && (int)(*(_DWORD *)a2 - v4) > 0 )
  {
    memset_0((void *)(a2 + v4), 255, (int)(*(_DWORD *)a2 - v4));
  }
  result = 0LL;
  if ( *(_DWORD *)(a2 + 48) == 72 )
  {
    return 2147483682LL;
  }
  return result;
}
