/*
 * XREFs of ??1?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA@XZ @ 0x18000CDA8
 * Callers:
 *     _Microsoft::Diagnostics::Utils::CopyStateModel_::_1_::dtor$3 @ 0x1800DECF9 (_Microsoft--Diagnostics--Utils--CopyStateModel_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CMetadataEngine::CMetadataEngine_::_1_::dtor$4 @ 0x1800E23E4 (_Microsoft--Diagnostics--CMetadataEngine--CMetadataEngine_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CMetadataEngine::CMetadataEngine_::_1_::dtor$5 @ 0x1800E23F4 (_Microsoft--Diagnostics--CMetadataEngine--CMetadataEngine_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>::~map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>(
        __int64 a1)
{
  return std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>>,0>>(a1);
}
