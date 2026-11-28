/*
 * XREFs of ??_GCSubView@@UEAAPEAXI@Z @ 0x18011E470
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSubView@@UEAA@XZ @ 0x18011E33C (--1CSubView@@UEAA@XZ.c)
 */

CSubView *__fastcall CSubView::`scalar deleting destructor'(CSubView *this, char a2)
{
  CSubView::~CSubView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
