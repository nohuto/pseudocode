/*
 * XREFs of ?Free@CQueryResponseTpCommand@Diagnostics@Microsoft@@UEAAXXZ @ 0x18005D830
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

void __fastcall Microsoft::Diagnostics::CQueryResponseTpCommand::Free(
        Microsoft::Diagnostics::CQueryResponseTpCommand *this)
{
  if ( this )
    (**(void (__fastcall ***)(Microsoft::Diagnostics::CQueryResponseTpCommand *, __int64))this)(this, 1LL);
}
