/*
 * XREFs of ?_IsLFNDrive@CNewMenu@@AEAAHXZ
 * Callers:
 *     ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ
 */

_BOOL8 __fastcall CNewMenu::_IsLFNDrive(CNewMenu *this)
{
  if ( !*((_DWORD *)this + 31) )
  {
    CNewMenu::_GetIsLFNDrive(this);
  }
  return *((_DWORD *)this + 31) == 1;
}
