/*
 * XREFs of ?_Destroy@?$_Ref_count@VCState@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18001AB70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@2@0@Z @ 0x18001E154 (-_Destroy@-$vector@V-$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 */

void __fastcall std::_Ref_count<Microsoft::Diagnostics::CState>::_Destroy(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rdx

  v1 = *(__int64 **)(a1 + 16);
  if ( v1 )
  {
    v2 = v1[1];
    if ( v2 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>::_Destroy(a1, v2, v1[2]);
      operator delete((void *)v1[1]);
      v1[1] = 0LL;
      v1[2] = 0LL;
      v1[3] = 0LL;
    }
    operator delete(v1);
  }
}
