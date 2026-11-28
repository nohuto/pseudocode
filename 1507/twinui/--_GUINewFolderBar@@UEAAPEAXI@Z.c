/*
 * XREFs of ??_GUINewFolderBar@@UEAAPEAXI@Z @ 0x18043CDD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1UIInputLimitedEditBoxHost@@UEAA@XZ @ 0x18043B7C0 (--1UIInputLimitedEditBoxHost@@UEAA@XZ.c)
 */

UINewFolderBar *__fastcall UINewFolderBar::`scalar deleting destructor'(UINewFolderBar *this, char a2)
{
  UIInputLimitedEditBoxHost::~UIInputLimitedEditBoxHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
