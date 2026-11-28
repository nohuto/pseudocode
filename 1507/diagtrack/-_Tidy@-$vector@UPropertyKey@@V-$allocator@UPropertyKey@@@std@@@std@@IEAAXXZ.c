/*
 * XREFs of ?_Tidy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ @ 0x180050454
 * Callers:
 *     ??1CProperty@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E364 (--1CProperty@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_GCDualPropertyFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800882C0 (--_GCDualPropertyFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GCSinglePropertyFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18008857C (--_GCSinglePropertyFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_ECToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800A8B90 (--_ECToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800AAB30 (-ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PE.c)
 *     ??1?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@QEAA@XZ @ 0x1800AB3D4 (--1-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Reallocate@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800AB928 (-_Reallocate@-$vector@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std.c)
 *     _Microsoft::Diagnostics::CProperty::CProperty_::_1_::dtor$1 @ 0x1800E3F60 (_Microsoft--Diagnostics--CProperty--CProperty_--_1_--dtor$1.c)
 *     _std::_Uninit_move_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair__________ptr64_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair__________ptr64_std::allocator_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair________std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair________::_1_::catch$0 @ 0x1800EB727 (_std--_Uninit_move_std--pair_unsigned_long_std--vector_ValueTypePair_std--allocator_ValueTypePai.c)
 *     _Microsoft::Diagnostics::CDualPropertyFilter::CDualPropertyFilter_::_1_::dtor$2 @ 0x1800EC93B (_Microsoft--Diagnostics--CDualPropertyFilter--CDualPropertyFilter_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CDualPropertyFilter::CDualPropertyFilter_::_1_::dtor$6 @ 0x1800EC981 (_Microsoft--Diagnostics--CDualPropertyFilter--CDualPropertyFilter_--_1_--dtor$6.c)
 *     _std::vector_PropertyKey_std::allocator_PropertyKey___::vector_PropertyKey_std::allocator_PropertyKey____::_1_::catch$0 @ 0x1800ECB44 (_std--vector_PropertyKey_std--allocator_PropertyKey___--vector_PropertyKey_std--allocator_Proper.c)
 *     _Microsoft::Diagnostics::CSinglePropertyFilter::CSinglePropertyFilter_::_1_::dtor$2 @ 0x1800ECFB7 (_Microsoft--Diagnostics--CSinglePropertyFilter--CSinglePropertyFilter_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<PropertyKey>::_Tidy(__int64 a1)
{
  void **v1; // rbx
  void **v3; // rsi

  v1 = *(void ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(void ***)(a1 + 8);
    while ( v1 != v3 )
    {
      if ( (unsigned __int64)v1[3] >= 8 )
        operator delete(*v1);
      v1[3] = (void *)7;
      v1[2] = 0LL;
      *(_WORD *)v1 = 0;
      v1 += 5;
    }
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
