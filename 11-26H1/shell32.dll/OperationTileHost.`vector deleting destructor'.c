/*
 * XREFs of ??_EOperationTileHost@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1OperationTileHost@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

OperationTileHost *__fastcall OperationTileHost::`vector deleting destructor'(OperationTileHost *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  OperationTileHost::~OperationTileHost(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x138);
  }
  return this;
}
