/*
 * XREFs of ?_ShouldDrawBorders@CPropertyControlBase@@AEAAHH@Z @ 0x1804CB010
 * Callers:
 *     ?_GetBorderSize@CPropertyControlBase@@AEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z @ 0x1804CA458 (-_GetBorderSize@CPropertyControlBase@@AEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804CB0B0 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CPropertyControlBase::_ShouldDrawBorders(CPropertyControlBase *this, char a2)
{
  int v4; // eax
  _BOOL8 result; // rax

  result = 0;
  if ( *((_DWORD *)this + 38) )
  {
    if ( (*(unsigned int (__fastcall **)(CPropertyControlBase *))(*(_QWORD *)this + 88LL))(this) )
    {
      v4 = *((_DWORD *)this + 36);
      if ( (v4 & 4) == 0 && (a2 & 6) != 0 && (v4 & 2) == 0 )
        return 1;
    }
  }
  return result;
}
