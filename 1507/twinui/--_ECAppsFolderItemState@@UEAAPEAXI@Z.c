/*
 * XREFs of ??_ECAppsFolderItemState@@UEAAPEAXI@Z @ 0x180280F00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppsFolderItemState@@UEAA@XZ @ 0x180280D5C (--1CAppsFolderItemState@@UEAA@XZ.c)
 */

CAppsFolderItemState *__fastcall CAppsFolderItemState::`vector deleting destructor'(
        CAppsFolderItemState *this,
        char a2)
{
  CAppsFolderItemState::~CAppsFolderItemState(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
