/*
 * XREFs of ?_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ
 * Callers:
 *     ?CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedCallback@@@Z
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z
 * Callees:
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z
 */

__int64 __fastcall CAppInstanceView::_EnsureCallbackHashTable(CAppInstanceView *this)
{
  CByteHashTable *v1; // rcx
  __int64 result; // rax

  v1 = (CAppInstanceView *)((char *)this + 408);
  result = 0LL;
  if ( !*((_QWORD *)v1 + 2) )
  {
    return CByteHashTable::Create(v1);
  }
  return result;
}
