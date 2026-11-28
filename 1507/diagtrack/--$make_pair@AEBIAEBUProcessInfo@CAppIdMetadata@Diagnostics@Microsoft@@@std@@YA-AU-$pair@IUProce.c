/*
 * XREFs of ??$make_pair@AEBIAEBUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@YA?AU?$pair@IUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@0@AEBIAEBUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@Z @ 0x180097D7C
 * Callers:
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180096C14 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     ??0ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x180097F80 (--0ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 *     ?Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800C201C (-Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall std::make_pair<unsigned int const &,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo const &>(
        _DWORD *a1,
        int *a2,
        const struct Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *a3)
{
  int v5; // [rsp+58h] [rbp-29h]
  _BYTE v6[32]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v7; // [rsp+80h] [rbp-1h]
  _BYTE v8[16]; // [rsp+88h] [rbp+7h] BYREF
  void *v9; // [rsp+98h] [rbp+17h]
  __int64 v10; // [rsp+A8h] [rbp+27h]
  unsigned __int64 v11; // [rsp+B0h] [rbp+2Fh]

  v5 = *a2;
  Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo::ProcessInfo(
    (Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *)v6,
    a3);
  *a1 = v5;
  Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo::ProcessInfo(
    (Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *)(a1 + 2),
    (const struct Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *)v6);
  if ( v11 >= 8 )
    operator delete(v9);
  v11 = 7LL;
  v10 = 0LL;
  LOWORD(v9) = 0;
  if ( v7 )
    Microsoft::Diagnostics::CAppIdCache::Dereference(v7, v8);
  return a1;
}
