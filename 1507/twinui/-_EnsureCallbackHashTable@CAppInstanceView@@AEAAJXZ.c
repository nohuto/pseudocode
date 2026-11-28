/*
 * XREFs of ?_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ @ 0x1803E0398
 * Callers:
 *     ?CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1803D9590 (-CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedC.c)
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1803DAD40 (-GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFile.c)
 * Callees:
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x18051933C (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 */

__int64 __fastcall CAppInstanceView::_EnsureCallbackHashTable(
        CAppInstanceView *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 result; // rax
  unsigned int v5; // [rsp+20h] [rbp-18h]
  unsigned int (*v6)(const unsigned __int8 *, unsigned int, unsigned int); // [rsp+28h] [rbp-10h]

  result = 0LL;
  if ( !*((_QWORD *)this + 49) )
    return CByteHashTable::Create((CAppInstanceView *)((char *)this + 376), a2, a3, a4, v5, v6);
  return result;
}
