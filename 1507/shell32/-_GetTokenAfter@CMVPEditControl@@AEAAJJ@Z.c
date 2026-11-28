/*
 * XREFs of ?_GetTokenAfter@CMVPEditControl@@AEAAJJ@Z @ 0x180373800
 * Callers:
 *     ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x180373874 (-_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z @ 0x180376540 (-_TokenIndexToCharacterPosition@CMVPEditControl@@AEAAJJ@Z.c)
 */

__int64 __fastcall CMVPEditControl::_GetTokenAfter(CMVPEditControl *this, int a2)
{
  unsigned int v4; // ebx
  int v5; // edi

  v4 = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
  if ( v5 > 0 )
  {
    while ( (int)CMVPEditControl::_TokenIndexToCharacterPosition(this, v4) < a2 )
    {
      if ( (int)++v4 >= v5 )
        return (unsigned int)v5;
    }
    return v4;
  }
  return (unsigned int)v5;
}
