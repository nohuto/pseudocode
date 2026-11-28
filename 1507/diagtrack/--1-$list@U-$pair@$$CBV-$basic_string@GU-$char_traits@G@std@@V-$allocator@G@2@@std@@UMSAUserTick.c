/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18000452C
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerListener::CTriggerListener_::_1_::dtor$11 @ 0x1800E21EB (_Microsoft--Diagnostics--CTriggerListener--CTriggerListener_--_1_--dtor$11.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMSAUserTicketData@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180004584 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMSAUser.c)
 */

void __fastcall std::list<std::pair<std::wstring const,Microsoft::Diagnostics::MSAUserTicketData>>::~list<std::pair<std::wstring const,Microsoft::Diagnostics::MSAUserTicketData>>(
        void **a1)
{
  std::list<std::pair<std::wstring const,Microsoft::Diagnostics::MSAUserTicketData>>::clear(a1);
  operator delete(*a1);
}
