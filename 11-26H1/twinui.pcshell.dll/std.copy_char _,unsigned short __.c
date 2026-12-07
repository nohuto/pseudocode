/*
 * XREFs of ??$copy@PEADPEAG@std@@YAPEAGPEAD0PEAG@Z
 * Callers:
 *     ??$hstring_convert@H@impl@winrt@@YA?AUhstring@1@H@Z
 *     ??$hstring_convert@I@impl@winrt@@YA?AUhstring@1@I@Z
 * Callees:
 *     <none>
 */

_WORD *__fastcall std::copy<char *,unsigned short *>(char *a1, char *a2, _WORD *a3)
{
  _WORD *result; // rax

  result = a3;
  while ( a1 != a2 )
  {
    *result++ = *a1++;
  }
  return result;
}
