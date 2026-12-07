/*
 * XREFs of ?InitNew@CCommandStoreShimBase@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandStoreShimBase::InitNew(CCommandStoreShimBase *this)
{
  return *((_DWORD *)this + 18) != 0 ? 0x8000FFFF : 0;
}
