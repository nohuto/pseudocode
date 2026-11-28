/*
 * XREFs of ?_RespondToDelimiter@CMVPEditControl@@AEAAXPEBG0@Z @ 0x18043F724
 * Callers:
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ @ 0x18043DBEC (-_OnDetectedChanges@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A0828 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     _FindStringDifference @ 0x18043C88C (_FindStringDifference.c)
 *     ?_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z @ 0x18043CEE0 (-_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x18043F620 (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z.c)
 */

void __fastcall CMVPEditControl::_RespondToDelimiter(const unsigned __int16 **this, char *a2, unsigned __int16 *a3)
{
  char *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rcx
  int i; // eax
  int v9; // eax
  LONG j; // esi
  unsigned __int64 v11; // r8
  unsigned __int16 *v12; // rbx
  LPVOID pv; // [rsp+50h] [rbp+30h] BYREF
  _WORD *v14; // [rsp+58h] [rbp+38h] BYREF

  pv = 0LL;
  v14 = 0LL;
  FindStringDifference(a2, a3, &pv, &v14);
  v5 = (char *)pv;
  if ( StrChrW(this[55], *(_WORD *)pv) )
  {
    if ( !*v14 || (pv = v5 + 2, FindStringDifference((_WORD *)v5 + 1, v14, &pv, &v14), *(_WORD *)pv == *v14) )
    {
      v6 = (v5 - a2) >> 1;
      pv = 0LL;
      CMVPEditControl::_GetFreeTextRange((CMVPEditControl *)this, v6, (struct _charrange *)&pv);
      for ( i = v6 - 1;
            i >= (int)pv
         && (StrChrW(this[55], *(_WORD *)&a2[2 * (int)v6 - 2]) || IsCharSpaceW(*(_WORD *)&a2[2 * (int)v6 - 2]));
            i = v9 - 2 )
      {
        v9 = v6;
        LODWORD(v6) = v6 - 1;
      }
      for ( j = v6; j < SHIDWORD(pv); ++j )
      {
        if ( !StrChrW(this[55], *(_WORD *)&a2[2 * j]) && !IsCharSpaceW(*(_WORD *)&a2[2 * j]) )
          break;
      }
      v11 = *((unsigned int *)this + 108);
      pv = 0LL;
      if ( (int)_AllocArray<unsigned short,CTCoAllocPolicy>(v7, 1, v11, &pv) >= 0 )
      {
        v12 = (unsigned __int16 *)pv;
        StringCchPrintfW((unsigned __int16 *)pv, *((unsigned int *)this + 108), this[53], *this[55]);
        CMVPEditControl::_ReplaceTextAndRestoreSelection((HWND *)this, v6, j, v12);
        CoTaskMemFree(v12);
      }
    }
  }
}
