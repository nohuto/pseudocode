/*
 * XREFs of ??1?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ @ 0x18023787C
 * Callers:
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1800217F8 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??1?$vector@EV?$allocator@E@std@@@std@@QEAA@XZ @ 0x1800C5EA8 (--1-$vector@EV-$allocator@E@std@@@std@@QEAA@XZ.c)
 *     ??1?$_Tidy_guard@V?$vector@EV?$allocator@E@std@@@std@@@std@@QEAA@XZ @ 0x180232A38 (--1-$_Tidy_guard@V-$vector@EV-$allocator@E@std@@@std@@@std@@QEAA@XZ.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18023FF0C (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$17 @ 0x1803C4AA8 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$17.c)
 *     _bond::detail::basic_string_stream_1024_std::allocator_char___::basic_string_stream_1024_std::allocator_char____::_1_::dtor$0 @ 0x1803C4B29 (_bond--detail--basic_string_stream_1024_std--allocator_char___--basic_string_stream_1024_std--al.c)
 *     _bond::InputBuffer::EofException_::_1_::dtor$0 @ 0x1803C4DE9 (_bond--InputBuffer--EofException_--_1_--dtor$0.c)
 *     _bond::UnknownDataTypeException_::_1_::dtor$0 @ 0x1803C4DFB (_bond--UnknownDataTypeException_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall bond::detail::basic_string_stream<1024,std::allocator<char>>::~basic_string_stream<1024,std::allocator<char>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16>(v2, (struct std::nothrow_t *)(*(_QWORD *)(a1 + 16) - (_QWORD)v2));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
