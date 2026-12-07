/*
 * XREFs of ?AddRef@CContextMenuOnContextMenuArray@@UEAAKXZ
 * Callers:
 *     ?AddRef@CContextMenuOnContextMenuArray@@W7EAAKXZ
 *     ?AddRef@CContextMenuOnContextMenuArray@@WBA@EAAKXZ
 *     ?AddRef@CContextMenuOnContextMenuArray@@WCA@EAAKXZ
 *     ?AddRef@CContextMenuOnContextMenuArray@@WCI@EAAKXZ
 *     ?AddRef@CContextMenuOnContextMenuArray@@WDA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuOnContextMenuArray::AddRef(CContextMenuOnContextMenuArray *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 52);
}
