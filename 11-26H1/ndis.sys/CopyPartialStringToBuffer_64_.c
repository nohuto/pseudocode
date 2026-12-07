/*
 * XREFs of ??$CopyPartialStringToBuffer@$0EA@@@YAXAEAY0EA@_WPEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ndisMiniportDeviceReadyNotification
 * Callees:
 *     memmove
 */

__int128 *__fastcall CopyPartialStringToBuffer<64>(__int64 a1, const void **a2)
{
  __int128 *result; // rax

  if ( *(_WORD *)a2 < 0x80u )
  {
    xmmword_140124DD0 = 0LL;
    xmmword_140124DE0 = 0LL;
    xmmword_140124DF0 = 0LL;
    xmmword_140124E00 = 0LL;
    xmmword_140124E10 = 0LL;
    xmmword_140124E20 = 0LL;
    xmmword_140124E30 = 0LL;
    xmmword_140124E40 = 0LL;
    return (__int128 *)memmove(&xmmword_140124DD0, a2[1], *(unsigned __int16 *)a2);
  }
  else
  {
    result = (__int128 *)a2[1];
    xmmword_140124DD0 = *result;
    xmmword_140124DE0 = result[1];
    xmmword_140124DF0 = result[2];
    xmmword_140124E00 = result[3];
    xmmword_140124E10 = result[4];
    xmmword_140124E20 = result[5];
    xmmword_140124E30 = result[6];
    xmmword_140124E40 = result[7];
  }
  return result;
}
