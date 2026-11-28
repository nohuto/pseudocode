/*
 * XREFs of ?_Destroy_if_not_nil@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@IEAAXV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@@Z @ 0x18003D610
 * Callers:
 *     _std::_Hash_std::_Umap_traits_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::vector_std::shared_ptr_Microsoft::Diagnostics::CEventBasedMetadata__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CEventBasedMetadata______std::_Uhash_compare_std::shared_ptr_Microsoft::Diagnostics::ITrigger__Microsoft::Diagnostics::TriggerHash_Microsoft::Diagnostics::TriggerPred__std::allocator_std::pair_std::shared_ptr_Microsoft::Diagnostics::ITrigger__const__std::vector_std::shared_ptr_Microsoft::Diagnostics::CEventBasedMetadata__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CEventBasedMetadata__________0___::_Insert_std::pair_std::shared_ptr_Microsoft::Diagnostics::ITrigger__const__std::vector_std::shared_ptr_Microsoft::Diagnostics::CEventBasedMetadata__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CEventBasedMetadata________&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_std::shared_ptr_Microsoft::Diagnostics::ITrigger__const__std::vector_std::shared_ptr_Microsoft::Diagnostics::CEventBasedMetadata__std::allocator_std::shared_ptr_Microsoft::Diagnostics::CEventBasedMetadata________________::_1_::catch$0 @ 0x1800E292A (_std--_Hash_std--_Umap_traits_std--shared_ptr_Microsoft--Diagnostics--ITrigger__std--vector_std-.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@2@0@Z @ 0x18001E154 (-_Destroy@-$vector@V-$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 */

void __fastcall std::_Hash<std::_Umap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>,0>>::_Destroy_if_not_nil(
        void **a1,
        void *a2)
{
  volatile signed __int32 **v4; // rdx

  if ( a2 != *a1 )
  {
    **((_QWORD **)a2 + 1) = *(_QWORD *)a2;
    *(_QWORD *)(*(_QWORD *)a2 + 8LL) = *((_QWORD *)a2 + 1);
    v4 = (volatile signed __int32 **)*((_QWORD *)a2 + 4);
    if ( v4 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>::_Destroy(
        (__int64)a1,
        v4,
        *((volatile signed __int32 ***)a2 + 5));
      operator delete(*((void **)a2 + 4));
      *((_QWORD *)a2 + 4) = 0LL;
      *((_QWORD *)a2 + 5) = 0LL;
      *((_QWORD *)a2 + 6) = 0LL;
    }
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)a2 + 2);
    operator delete(a2);
    a1[1] = (char *)a1[1] - 1;
  }
}
