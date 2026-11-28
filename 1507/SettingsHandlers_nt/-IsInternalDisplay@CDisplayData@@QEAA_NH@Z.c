/*
 * XREFs of ?IsInternalDisplay@CDisplayData@@QEAA_NH@Z @ 0x1800CB540
 * Callers:
 *     ?IsInternalDisplay@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800BF474 (-IsInternalDisplay@CDisplayDataSingleton@@QEAA_NXZ.c)
 * Callees:
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800D13C4 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 */

char __fastcall CDisplayData::IsInternalDisplay(CDisplayData *this, int a2, bool a3)
{
  char v3; // bl
  int v4; // ecx

  v3 = 1;
  if ( !*((_BYTE *)this + 18) )
  {
    v4 = *(_DWORD *)(*((_QWORD *)this + 7) + 72LL * *((int *)CDisplayData::_ViewDataFromViewIndex(this, a2, a3) + 3) + 36);
    if ( v4 != 0x80000000 && v4 != 11 )
      return v4 == 13;
  }
  return v3;
}
