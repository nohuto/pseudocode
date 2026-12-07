/*
 * XREFs of ?GetAppInventoryData@@YA?AUAppInventoryData@@PEBG@Z
 * Callers:
 *     ?ComputeAppIdFromExePath@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?GetDisplayNameFromExePath@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_FILE_INFO@@P6AJPEAU1@@Z$1?PicFreeFileInfo@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     IsPicRetrieveFileInfoPresent
 */

// Hidden C++ exception states: #wind=2
void **__fastcall GetAppInventoryData(void **a1, __int64 a2)
{
  __int64 v4; // rcx
  void **v6; // [rsp+60h] [rbp+18h] BYREF

  std::wstring::wstring((__int64)a1);
  std::wstring::wstring(v4 + 32);
  std::wstring::wstring((__int64)(a1 + 8));
  if ( IsPicRetrieveFileInfoPresent() )
  {
    v6 = 0LL;
    if ( (int)PicRetrieveFileInfo(a2, 16LL, (__int64)&v6) >= 0 )
    {
      std::wstring::operator=(a1, v6[6]);
      std::wstring::operator=(a1 + 4, v6[7]);
      std::wstring::operator=(a1 + 8, v6[2]);
    }
    wil::details::unique_storage<wil::details::resource_policy<_FILE_INFO *,long (*)(_FILE_INFO *),&long PicFreeFileInfo(_FILE_INFO *),wistd::integral_constant<unsigned __int64,0>,_FILE_INFO *,_FILE_INFO *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_FILE_INFO *,long (*)(_FILE_INFO *),&long PicFreeFileInfo(_FILE_INFO *),wistd::integral_constant<unsigned __int64,0>,_FILE_INFO *,_FILE_INFO *,0,std::nullptr_t>>(&v6);
  }
  return a1;
}
