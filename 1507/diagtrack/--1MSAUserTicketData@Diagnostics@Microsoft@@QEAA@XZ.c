/*
 * XREFs of ??1MSAUserTicketData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180005138
 * Callers:
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateTicketEntryPhone_::_1_::dtor$0 @ 0x1800EE690 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--PopulateTicketEntryPhone_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateTicketEntryWindows_::_1_::dtor$0 @ 0x1800EE6FC (_Microsoft--Diagnostics--CMSAUserIdentityProvider--PopulateTicketEntryWindows_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::Diagnostics::MSAUserTicketData::~MSAUserTicketData(
        Microsoft::Diagnostics::MSAUserTicketData *this)
{
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(this);
}
