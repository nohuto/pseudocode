/*
 * XREFs of ??_GApplicationViewOperation@@UEAAPEAXI@Z @ 0x18013F2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1ApplicationViewOperation@@UEAA@XZ @ 0x18013ECE0 (--1ApplicationViewOperation@@UEAA@XZ.c)
 */

ApplicationViewOperation *__fastcall ApplicationViewOperation::`scalar deleting destructor'(
        ApplicationViewOperation *this,
        char a2)
{
  ApplicationViewOperation::~ApplicationViewOperation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
