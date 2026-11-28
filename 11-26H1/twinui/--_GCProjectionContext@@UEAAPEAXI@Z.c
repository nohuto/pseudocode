/*
 * XREFs of ??_GCProjectionContext@@UEAAPEAXI@Z @ 0x1802C7CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1CProjectionContext@@UEAA@XZ @ 0x1802C79F4 (--1CProjectionContext@@UEAA@XZ.c)
 */

CProjectionContext *__fastcall CProjectionContext::`scalar deleting destructor'(CProjectionContext *this, char a2)
{
  CProjectionContext::~CProjectionContext(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
