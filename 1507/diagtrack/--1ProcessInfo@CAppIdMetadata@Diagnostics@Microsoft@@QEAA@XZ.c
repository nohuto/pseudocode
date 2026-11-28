/*
 * XREFs of ??1ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180095190
 * Callers:
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180094148 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::InlineUpdate_::_1_::dtor$5 @ 0x1800EA294 (_Microsoft--Diagnostics--CAppIdMetadata--InlineUpdate_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::QueryRunningSessionUserSid_::_1_::dtor$4 @ 0x1800EA4F8 (_Microsoft--Diagnostics--CAppIdMetadata--QueryRunningSessionUserSid_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CAppIdMetadata::GetProcess_::_1_::dtor$0 @ 0x1800EA516 (_Microsoft--Diagnostics--CAppIdMetadata--GetProcess_--_1_--dtor$0.c)
 * Callees:
 *     ?Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800C201C (-Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV-$_List_iterator@V-$_List_val@U-$_List_.c)
 */

void __fastcall Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo::~ProcessInfo(void **this)
{
  void *v2; // rcx

  if ( (unsigned __int64)this[10] >= 8 )
    operator delete(this[7]);
  this[10] = (void *)7;
  this[9] = 0LL;
  *((_WORD *)this + 28) = 0;
  v2 = this[4];
  if ( v2 )
  {
    Microsoft::Diagnostics::CAppIdCache::Dereference(v2, this + 5);
    this[4] = 0LL;
    this[5] = 0LL;
  }
}
