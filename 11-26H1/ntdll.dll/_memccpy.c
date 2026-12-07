/*
 * XREFs of _memccpy
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__cdecl memccpy(void *Dst, const void *Src, int Val, size_t MaxCount)
{
  char v4; // al
  _BYTE *v5; // r10

  for ( ; MaxCount; --MaxCount )
  {
    v4 = *(_BYTE *)Src;
    v5 = Dst;
    Dst = (char *)Dst + 1;
    *v5 = *(_BYTE *)Src;
    if ( v4 == (_BYTE)Val )
    {
      break;
    }
    Src = (char *)Src + 1;
  }
  return (void *)((unsigned __int64)Dst & -(__int64)(MaxCount != 0));
}
