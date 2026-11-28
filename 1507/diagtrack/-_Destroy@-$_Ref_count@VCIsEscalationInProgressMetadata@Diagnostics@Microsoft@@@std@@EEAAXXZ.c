/*
 * XREFs of ?_Destroy@?$_Ref_count@VCIsEscalationInProgressMetadata@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180007B80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall std::_Ref_count<Microsoft::Diagnostics::CIsEscalationInProgressMetadata>::_Destroy(__int64 a1)
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rdi
  __int64 result; // rax

  v1 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 16);
  if ( v1 )
    return (**v1)(*(_QWORD *)(a1 + 16), 1LL);
  return result;
}
