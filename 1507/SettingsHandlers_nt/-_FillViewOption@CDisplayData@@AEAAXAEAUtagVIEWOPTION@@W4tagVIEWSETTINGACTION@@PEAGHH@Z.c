/*
 * XREFs of ?_FillViewOption@CDisplayData@@AEAAXAEAUtagVIEWOPTION@@W4tagVIEWSETTINGACTION@@PEAGHH@Z @ 0x1800CEB84
 * Callers:
 *     ?GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800CA440 (-GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 *     ?_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800CF1B8 (-_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 * Callees:
 *     ?_FillViewOptionFromTargets@CDisplayData@@AEAAXAEAUtagVIEWOPTION@@W4tagVIEWSETTINGACTION@@PEAGHH@Z @ 0x1800CEC24 (-_FillViewOptionFromTargets@CDisplayData@@AEAAXAEAUtagVIEWOPTION@@W4tagVIEWSETTINGACTION@@PEAGHH.c)
 *     ?_GetTargetIndexFromPathIndex@CDisplayData@@AEAAHHPEAH0@Z @ 0x1800CF804 (-_GetTargetIndexFromPathIndex@CDisplayData@@AEAAHHPEAH0@Z.c)
 */

__int64 __fastcall CDisplayData::_FillViewOption(CDisplayData *a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  unsigned int v7; // ebp
  int TargetIndexFromPathIndex; // edi
  int v12; // eax

  v7 = a3;
  if ( *((_BYTE *)a1 + 18) )
    return CDisplayData::_FillViewOptionFromTargets(a1, a2, a3, a4, a5, a6);
  TargetIndexFromPathIndex = -1;
  if ( a6 != -1 )
    TargetIndexFromPathIndex = CDisplayData::_GetTargetIndexFromPathIndex(a1, a6, 0LL, 0LL);
  v12 = CDisplayData::_GetTargetIndexFromPathIndex(a1, a5, 0LL, 0LL);
  return CDisplayData::_FillViewOptionFromTargets(a1, a2, v7, a4, v12, TargetIndexFromPathIndex);
}
