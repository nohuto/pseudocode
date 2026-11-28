/*
 * XREFs of ??_GOperationTileElement@@UEAAPEAXI@Z @ 0x1803F2960
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1OperationTileElement@@UEAA@XZ @ 0x1803F23BC (--1OperationTileElement@@UEAA@XZ.c)
 */

OperationTileElement *__fastcall OperationTileElement::`scalar deleting destructor'(
        OperationTileElement *this,
        char a2)
{
  OperationTileElement::~OperationTileElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xF8);
  return this;
}
