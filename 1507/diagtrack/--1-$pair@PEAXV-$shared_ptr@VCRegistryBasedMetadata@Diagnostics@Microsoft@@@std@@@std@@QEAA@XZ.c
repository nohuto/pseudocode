/*
 * XREFs of ??1?$pair@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18003C324
 * Callers:
 *     _std::map_void_____ptr64_std::shared_ptr_Microsoft::Diagnostics::CRegistryBasedMetadata__std::less_void_____ptr64__std::allocator_std::pair_void_____ptr64_const_std::shared_ptr_Microsoft::Diagnostics::CRegistryBasedMetadata_______::operator[]_::_1_::dtor$1 @ 0x1800E268D (_std--map_void_____ptr64_std--shared_ptr_Microsoft--Diagnostics--CRegistryBasedMeta_ea_1800E268D.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall std::pair<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>::~pair<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>(
        __int64 a1)
{
  volatile signed __int32 *v1; // rdi
  __int64 result; // rax

  v1 = *(volatile signed __int32 **)(a1 + 16);
  if ( v1 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
      result = (unsigned int)_InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
    }
  }
  return result;
}
