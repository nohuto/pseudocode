/*
 * XREFs of ??0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007EBEC
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?GetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z @ 0x180014784 (-GetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@XZ @ 0x180057ABC (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CB_KV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CTraceManager *__fastcall Microsoft::Diagnostics::CTraceManager::CTraceManager(
        Microsoft::Diagnostics::CTraceManager *this)
{
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)this, 0, 0);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 5) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned __int64 const,std::wstring>>>::_Buyheadnode();
  *((_BYTE *)this + 56) = 0;
  *((_QWORD *)this + 8) = 0LL;
  *(GUID *)((char *)this + 72) = GUID_NULL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 26) = 0;
  *((_BYTE *)this + 108) = 0;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *(GUID *)((char *)this + 152) = GUID_NULL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_DWORD *)this + 46) = 0;
  *((_BYTE *)this + 188) = 0;
  *((_QWORD *)this + 24) = 0LL;
  *((_DWORD *)this + 50) = 0;
  *((_QWORD *)this + 26) = 0LL;
  *((_BYTE *)this + 216) = 0;
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD64(
    (const unsigned __int16 *)&psz.Data4[4],
    L"LastAOTAttemptedTime",
    (unsigned __int64 *)this + 26);
  return this;
}
