/*
 * XREFs of ?_ResourceName@CFileSysItemString@@IEAAHPEAGK@Z @ 0x18043DAFC
 * Callers:
 *     ?ResourceName@CFileSysItemString@@QEAAPEBGXZ @ 0x18043C248 (-ResourceName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ?_LoadResource@CFileSysItemString@@IEAAHXZ @ 0x18043D744 (-_LoadResource@CFileSysItemString@@IEAAHXZ.c)
 * Callees:
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

__int64 __fastcall CFileSysItemString::_ResourceName(CFileSysItemString *this, unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  const CHAR *v4; // rax
  const CHAR *v5; // rsi
  unsigned __int64 v6; // rax

  v2 = 0;
  *a2 = 0;
  v4 = (const CHAR *)*((_QWORD *)this + 74);
  if ( v4 )
  {
    if ( *((_WORD *)v4 + 1) >= 7u && *((_WORD *)v4 + 18) )
    {
      v5 = &v4[*((unsigned __int16 *)v4 + 18)];
      v6 = ualstrlenW(v5) + 1;
      if ( v6 <= 0x104 )
      {
        memcpy_0(a2, v5, 2 * v6);
        return 1;
      }
    }
    else if ( *((_WORD *)v4 + 9) )
    {
      SHAnsiToUnicode(&v4[*((unsigned __int16 *)v4 + 9)], a2, 260);
      return 1;
    }
  }
  return v2;
}
