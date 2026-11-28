/*
 * XREFs of ?_ShouldDrawBorders@CPropertyControlBase@@AEAAHH@Z @ 0x180446504
 * Callers:
 *     ?_DrawBorderAndAdjustRect@CPropertyControlBase@@AEAAXPEAUHDC__@@PEAUtagRECT@@H@Z @ 0x1804454BC (-_DrawBorderAndAdjustRect@CPropertyControlBase@@AEAAXPEAUHDC__@@PEAUtagRECT@@H@Z.c)
 *     ?_GetBorderSize@CPropertyControlBase@@AEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z @ 0x180445758 (-_GetBorderSize@CPropertyControlBase@@AEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPropertyControlBase::_ShouldDrawBorders(CPropertyControlBase *this, unsigned int a2)
{
  unsigned int v2; // edi
  char v3; // bp
  int v5; // eax

  v2 = 0;
  v3 = a2;
  if ( *((_DWORD *)this + 38) )
  {
    if ( (*(unsigned int (__fastcall **)(CPropertyControlBase *, _QWORD))(*(_QWORD *)this + 88LL))(this, a2) )
    {
      v5 = *((_DWORD *)this + 36);
      if ( (v5 & 4) == 0 )
        return (v3 & 6) != 0 && (v5 & 2) == 0;
    }
  }
  return v2;
}
