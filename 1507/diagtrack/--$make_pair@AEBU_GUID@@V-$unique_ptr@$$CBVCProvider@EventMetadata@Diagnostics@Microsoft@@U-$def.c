/*
 * XREFs of ??$make_pair@AEBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@YA?AU?$pair@U_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@0@AEBU_GUID@@$$QEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800D3C3C
 * Callers:
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x1800D2F00 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 * Callees:
 *     ?_Delete@?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800D3A64 (-_Delete@-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U-$default_delete@$$CB.c)
 */

__int64 __fastcall std::make_pair<_GUID const &,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>(
        __int64 a1,
        __int128 *a2,
        __int64 *a3)
{
  __int128 v3; // xmm0
  __int64 v4; // rax
  void *v7; // [rsp+30h] [rbp-18h] BYREF

  v3 = *a2;
  v4 = *a3;
  *a3 = 0LL;
  v7 = 0LL;
  *(_OWORD *)a1 = v3;
  *(_QWORD *)(a1 + 16) = v4;
  std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>::_Delete(&v7);
  return a1;
}
