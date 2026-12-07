/*
 * XREFs of ?SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ
 * Callers:
 *     ?OnEvent@SyncProviderRecycleBinLinks@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     _lambda_a03b92e4fb919f59dd226c79772b848b_::operator()
 */

// Hidden C++ exception states: #wind=1
void __fastcall SyncProviderRecycleBinLinks::SetColors(SyncProviderRecycleBinLinks *this)
{
  wil::details_abi *v1; // rcx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v3; // rbx
  int v4; // edi
  int v5; // eax
  int v6[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v7; // [rsp+28h] [rbp-28h]
  unsigned int v8[2]; // [rsp+30h] [rbp-20h] BYREF
  const char *v9; // [rsp+38h] [rbp-18h]
  const char *v10; // [rsp+40h] [rbp-10h]
  __int16 v11; // [rsp+48h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+8h]
  SyncProviderRecycleBinLinks *v13; // [rsp+60h] [rbp+10h] BYREF

  v13 = this;
  *(_QWORD *)v8 = retaddr;
  v9 = "shell\\shell32\\syncproviderrecyclebin.cpp";
  v10 = "SyncProviderRecycleBinLinksInit";
  v11 = 199;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    0x7Bu);
  LOBYTE(v1) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v1);
  v3 = ThreadLocalDataCache;
  *(_QWORD *)v6 = ThreadLocalDataCache;
  v7 = 0LL;
  v4 = 0;
  if ( ThreadLocalDataCache )
  {
    v4 = *((_DWORD *)ThreadLocalDataCache + 4);
    HIDWORD(v7) = v4;
    LODWORD(v7) = **((_DWORD **)ThreadLocalDataCache + 1);
    *((_DWORD *)ThreadLocalDataCache + 4) = v7;
  }
  v5 = lambda_a03b92e4fb919f59dd226c79772b848b_::operator()((__int64 *)&v13);
  if ( v5 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (__int64)v6,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (__int64)v8);
    v4 = HIDWORD(v7);
    v3 = *(struct wil::details_abi::ThreadLocalData **)v6;
  }
  if ( v3 )
  {
    *((_DWORD *)v3 + 4) = v4;
  }
}
