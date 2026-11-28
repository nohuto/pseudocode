/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCState@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18006BE40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@2@0@Z @ 0x18001E154 (-_Destroy@-$vector@V-$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CState>::_Destroy(__int64 a1)
{
  volatile signed __int32 **v1; // rdx

  v1 = *(volatile signed __int32 ***)(a1 + 24);
  if ( v1 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>::_Destroy(
      a1,
      v1,
      *(volatile signed __int32 ***)(a1 + 32));
    operator delete(*(void **)(a1 + 24));
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
}
