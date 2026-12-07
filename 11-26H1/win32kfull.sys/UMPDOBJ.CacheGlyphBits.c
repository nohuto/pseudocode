/*
 * XREFs of ?CacheGlyphBits@UMPDOBJ@@QEAAPEAU_GLYPHBITS@@PEAU2@@Z
 * Callers:
 *     NtGdiFONTOBJ_cGetGlyphs
 * Callees:
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     memmove
 */

struct _GLYPHBITS *__fastcall UMPDOBJ::CacheGlyphBits(char **this, struct _GLYPHBITS *a2)
{
  unsigned int v4; // esi
  char *v5; // rbx
  char *v7; // rax

  v4 = a2->sizlBitmap.cy * ((unsigned int)(a2->sizlBitmap.cx + 7) >> 3) + 16;
  if ( v4 > *((_DWORD *)this + 92) )
  {
    v7 = UMPDOBJ::_AllocUserMem((UMPDOBJ *)this, v4, 0);
    v5 = v7;
    if ( !v7 )
    {
      return (struct _GLYPHBITS *)v5;
    }
    this[43] = v7;
    *((_DWORD *)this + 92) = v4;
    goto LABEL_3;
  }
  v5 = this[43];
  if ( v5 )
  {
LABEL_3:
    memmove(v5, a2, v4);
  }
  return (struct _GLYPHBITS *)v5;
}
