/*
 * XREFs of ?Release@CCommandModuleSite@@UEAAKXZ @ 0x18019A8B0
 * Callers:
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x1801B13BC (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ?Release@CCommandModuleSite@@WBA@EAAKXZ @ 0x1803A1760 (-Release@CCommandModuleSite@@WBA@EAAKXZ.c)
 *     ?Release@CCommandModuleSite@@WBI@EAAKXZ @ 0x1803A1770 (-Release@CCommandModuleSite@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_ECCommandModuleSite@@EEAAPEAXI@Z @ 0x1803A0820 (--_ECCommandModuleSite@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCommandModuleSite::Release(CCommandModuleSite *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CCommandModuleSite::`vector deleting destructor'(this, 1u);
  return v1;
}
