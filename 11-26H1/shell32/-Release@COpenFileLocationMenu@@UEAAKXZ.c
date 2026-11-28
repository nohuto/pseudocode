/*
 * XREFs of ?Release@COpenFileLocationMenu@@UEAAKXZ @ 0x1801E5880
 * Callers:
 *     COpenFileLocationMenu_CreateInstance @ 0x1801DEE90 (COpenFileLocationMenu_CreateInstance.c)
 *     ?Release@COpenFileLocationMenu@@WBA@EAAKXZ @ 0x18044ADD0 (-Release@COpenFileLocationMenu@@WBA@EAAKXZ.c)
 *     ?Release@COpenFileLocationMenu@@WBI@EAAKXZ @ 0x18044ADE0 (-Release@COpenFileLocationMenu@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_GCOpenFileLocationMenu@@EEAAPEAXI@Z @ 0x18044A620 (--_GCOpenFileLocationMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall COpenFileLocationMenu::Release(COpenFileLocationMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    COpenFileLocationMenu::`scalar deleting destructor'(this, 1u);
  return v1;
}
