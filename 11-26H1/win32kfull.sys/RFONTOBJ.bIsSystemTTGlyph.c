/*
 * XREFs of ?bIsSystemTTGlyph@RFONTOBJ@@QEBAHG@Z
 * Callers:
 *     ?bGetWidthTable@RFONTOBJ@@QEAAHAEAVDCOBJ@@KPEAGK1@Z
 *     ?FindLinkedGlyphDataPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@AEAVXDCOBJ@@PEAVESTROBJ@@GKKPEAHHH@Z
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 *     ?wpgdGetLinkMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@AEAVXDCOBJ@@PEAVESTROBJ@@PEBG2KPEAHH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RFONTOBJ::bIsSystemTTGlyph(RFONTOBJ *this, __int64 a2)
{
  int v2; // edi
  __int64 SessionState; // rax
  unsigned int v5; // r10d
  __int64 v6; // r8
  int v8; // eax

  v2 = (unsigned __int16)a2;
  SessionState = W32GetSessionState(this, a2);
  v5 = 0;
  v6 = *(_QWORD *)(SessionState + 96);
  if ( *(_DWORD *)(*(_QWORD *)this + 716LL) )
  {
    v8 = *(unsigned __int16 *)(v6 + 14080);
    if ( (unsigned __int16)v2 >= (unsigned __int16)v8 && (unsigned __int16)v2 <= *(_WORD *)(v6 + 14082) )
    {
      return ((0x80000000 >> ((v2 - v8) % 32)) & *(_DWORD *)(*(_QWORD *)(v6 + 14088) + 4LL * ((v2 - v8) / 32))) != 0;
    }
  }
  return v5;
}
