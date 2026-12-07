/*
 * XREFs of ?SetSafeFlush@CIDLDataObj@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIDLDataObj::SetSafeFlush(CIDLDataObj *this)
{
  *((_BYTE *)this + 8) = 1;
  return 0LL;
}
