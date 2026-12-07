/*
 * XREFs of ??_GOperationTileElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1OperationTileElement@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

OperationTileElement *__fastcall OperationTileElement::`scalar deleting destructor'(
        OperationTileElement *this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  OperationTileElement::~OperationTileElement(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xF8);
  }
  return this;
}
