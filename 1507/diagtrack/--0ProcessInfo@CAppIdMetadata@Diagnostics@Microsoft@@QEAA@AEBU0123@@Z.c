/*
 * XREFs of ??0ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x180097F80
 * Callers:
 *     ??$make_pair@AEBIAEBUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@YA?AU?$pair@IUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@0@AEBIAEBUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@Z @ 0x180097D7C (--$make_pair@AEBIAEBUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@YA-AU-$pair@IUProce.c)
 *     ??$_Buynode@U?$pair@IUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@IUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800986C8 (--$_Buynode@U-$pair@IUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@-$_List_buy@U-$pa.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800C201C (-Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV-$_List_iterator@V-$_List_val@U-$_List_.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *__fastcall Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo::ProcessInfo(
        Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *this,
        const struct Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  v4 = *((_QWORD *)a2 + 4);
  v5 = *((_QWORD *)this + 4);
  v8 = 0LL;
  *((_QWORD *)this + 4) = v4;
  v6 = *((_QWORD *)a2 + 5);
  *((_QWORD *)this + 5) = v6;
  if ( v4 )
    ++*(_QWORD *)(v6 + 144);
  if ( v5 )
    Microsoft::Diagnostics::CAppIdCache::Dereference(v5, &v8);
  *((_DWORD *)this + 12) = *((_DWORD *)a2 + 12);
  *((_QWORD *)this + 10) = 7LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_WORD *)this + 28) = 0;
  std::wstring::assign((void **)this + 7, (void **)a2 + 7, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
  *((_BYTE *)this + 96) = *((_BYTE *)a2 + 96);
  return this;
}
