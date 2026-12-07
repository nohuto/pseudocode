/*
 * XREFs of ?vUnlockSystemTTGlyphCache@RFONTOBJ@@AEAAXXZ
 * Callers:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?vUnlockEUDCFontsGlyphCache@RFONTOBJ@@QEAAXXZ
 * Callees:
 *     ??$GrepIsLockOwnedExclusiveByCurrentThread@$04PEAVRFONT@@@@YA_NAEBQEAVRFONT@@@Z
 *     ??1RFONTTMPOBJ@@QEAA@XZ
 *     ?vReleaseCache@RFONTOBJ@@QEAAXXZ
 */

void __fastcall RFONTOBJ::vUnlockSystemTTGlyphCache(RFONTOBJ *this)
{
  __int64 v2; // rcx
  _QWORD *v3; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)this;
  if ( (*(_DWORD *)(v2 + 720) & 0x180) == 0x80 )
  {
    v3 = (_QWORD *)(v2 + 728);
    if ( *v3 )
    {
      if ( GrepIsLockOwnedExclusiveByCurrentThread<5,RFONT *>((__int64)v3) )
      {
        v4 = *(_QWORD *)(*(_QWORD *)this + 728LL);
        RFONTOBJ::vReleaseCache((RFONTOBJ *)&v4);
        *(_DWORD *)(*(_QWORD *)this + 720LL) &= ~0x80u;
        RFONTTMPOBJ::~RFONTTMPOBJ((RFONTTMPOBJ *)&v4);
      }
    }
  }
}
