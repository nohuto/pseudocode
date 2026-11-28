/*
 * XREFs of ??1?$list@U?$pair@$$CBU_GUID@@I@std@@V?$allocator@U?$pair@$$CBU_GUID@@I@std@@@2@@std@@QEAA@XZ @ 0x180025844
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsManager::CSettingsManager_::_1_::dtor$1 @ 0x1800DFCD7 (_Microsoft--Diagnostics--CSettingsManager--CSettingsManager_--_1_--dtor$1.c)
 *     _std::unordered_map__GUID_unsigned_int_Microsoft::Diagnostics::Utils::hashGuid_std::equal_to__GUID__std::allocator_std::pair__GUID_const__unsigned_int_____::unordered_map__GUID_unsigned_int_Microsoft::Diagnostics::Utils::hashGuid_std::equal_to__GUID__std::allocator_std::pair__GUID_const__unsigned_int______::_1_::dtor$1 @ 0x1800E20B8 (_std--unordered_map__GUID_unsigned_int_Microsoft--Diagnostics--Utils--hashGuid_std--equal_to__GU.c)
 *     _std::unordered_set__GUID_Microsoft::Diagnostics::Utils::hashGuid_lessGuid_std::allocator__GUID___::unordered_set__GUID_Microsoft::Diagnostics::Utils::hashGuid_lessGuid_std::allocator__GUID____::_1_::dtor$1 @ 0x1800E3852 (_std--unordered_set__GUID_Microsoft--Diagnostics--Utils--hashGuid_lessGuid_std--allocator__GUID_.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$4 @ 0x1800E9FCF (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::CAppIdMetadata_::_1_::dtor$5 @ 0x1800E9FE2 (_Microsoft--Diagnostics--CAppIdMetadata--CAppIdMetadata_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::AddProcess_::_1_::dtor$3 @ 0x1800EA558 (_Microsoft--Diagnostics--CAppIdMetadata--AddProcess_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall std::list<std::pair<_GUID const,unsigned int>>::~list<std::pair<_GUID const,unsigned int>>(void **a1)
{
  _QWORD *v1; // rax
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v1 = *a1;
  v3 = *(_QWORD **)*a1;
  *v1 = v1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v3 != *a1 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != *a1 );
  }
  operator delete(*a1);
}
