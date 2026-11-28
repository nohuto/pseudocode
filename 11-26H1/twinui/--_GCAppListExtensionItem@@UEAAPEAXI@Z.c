/*
 * XREFs of ??_GCAppListExtensionItem@@UEAAPEAXI@Z @ 0x1803879D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1CAppListExtensionItem@@UEAA@XZ @ 0x1803878A8 (--1CAppListExtensionItem@@UEAA@XZ.c)
 */

CAppListExtensionItem *__fastcall CAppListExtensionItem::`scalar deleting destructor'(
        CAppListExtensionItem *this,
        char a2)
{
  CAppListExtensionItem::~CAppListExtensionItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
