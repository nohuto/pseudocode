/*
 * XREFs of ?_IsLFNDrive@CNewMenu@@AEAAHXZ @ 0x18002D7C4
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18002CDDC (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z @ 0x1804EF674 (-_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z.c)
 * Callees:
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x18002E32C (-_GetIsLFNDrive@CNewMenu@@AEAAXXZ.c)
 */

_BOOL8 __fastcall CNewMenu::_IsLFNDrive(CNewMenu *this)
{
  if ( !*((_DWORD *)this + 31) )
    CNewMenu::_GetIsLFNDrive(this);
  return *((_DWORD *)this + 31) == 1;
}
