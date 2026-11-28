/*
 * XREFs of ?UploadEtlFilesMain@@YAXXZ @ 0x180008B88
 * Callers:
 *     RunDll32Main @ 0x180008D90 (RunDll32Main.c)
 * Callees:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000353C (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?MarkDiagTrackActive@@YA_NXZ @ 0x18000805C (-MarkDiagTrackActive@@YA_NXZ.c)
 *     _lambda_933e2d0228dc168c202ccb93474ffca2_::operator() @ 0x180008AE0 (_lambda_933e2d0228dc168c202ccb93474ffca2_--operator().c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18000A170 (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ??$try_lock_for@_JV?$ratio@$00$00@utl@@@?$unique_lock@Vtimed_mutex@utl@@@utl@@QEAA_NAEBV?$duration@_JV?$ratio@$00$00@utl@@@chrono@1@@Z @ 0x18000A184 (--$try_lock_for@_JV-$ratio@$00$00@utl@@@-$unique_lock@Vtimed_mutex@utl@@@utl@@QEAA_NAEBV-$durati.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x18000B4EC (-FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z @ 0x180014064 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z.c)
 */

void UploadEtlFilesMain(void)
{
  volatile signed __int32 *v0; // rdx
  __int64 v1; // r8
  unsigned __int64 v2; // r9
  int v3; // eax
  __int64 v4; // rdx
  signed __int32 *v5; // roff
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  RTL_SRWLOCK *v8; // rdi
  RTL_SRWLOCK *v9; // [rsp+20h] [rbp-20h] BYREF
  char v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  char v12; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  char *v14; // [rsp+60h] [rbp+20h] BYREF
  char **v15; // [rsp+68h] [rbp+28h] BYREF
  __int64 v16; // [rsp+70h] [rbp+30h] BYREF

  LODWORD(v14) = 0;
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD((const unsigned __int16 *)&psz.Data4[4], L"UploadEtlSucceeded", 0);
  v15 = &v14;
  wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>(&v11, &v15);
  if ( !MarkDiagTrackActive() )
  {
    LODWORD(v14) = 183;
    goto LABEL_18;
  }
  word_1801437A7 = 257;
  v3 = Microsoft::Diagnostics::CLifetimeManager::InitializeComponent((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager);
  LODWORD(v14) = v3;
  if ( v3 < 0 )
  {
    v2 = (unsigned int)v3;
    v4 = 627LL;
LABEL_15:
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)v4,
      (unsigned int)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
      (const char *)v2,
      (int)v9);
    goto LABEL_18;
  }
  word_1801437A5 = 1;
  v9 = (RTL_SRWLOCK *)&g_shutdownMutex;
  v10 = 0;
  v16 = 3LL;
  if ( (unsigned __int8)utl::unique_lock<utl::timed_mutex>::try_lock_for<__int64,utl::ratio<1,1>>(&v9, &v16) )
    LODWORD(v14) = Microsoft::Diagnostics::CLifetimeManager::UninitializeComponent((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager);
  else
    Microsoft::Diagnostics::Utils::FailFast(-1073741605, 0LL, retaddr);
  if ( v10 )
  {
    v0 = (volatile signed __int32 *)v9;
    v5 = (signed __int32 *)v9;
    _m_prefetchw(v9);
    v6 = *v5;
    v1 = 0x7FFFFFFFLL;
    do
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange(v0, v6 & 0x7FFFFFFF, v6);
    }
    while ( v7 != v6 );
    if ( (v6 & 0x7FFFFFFF) != 0 )
    {
      v8 = v9;
      AcquireSRWLockExclusive(v9 + 1);
      ReleaseSRWLockExclusive(v8 + 1);
      WakeConditionVariable((PCONDITION_VARIABLE)&v8[2]);
    }
  }
  v2 = (unsigned int)v14;
  if ( (int)v14 < 0 )
  {
    v4 = 648LL;
    goto LABEL_15;
  }
  if ( byte_1801437A9 )
    Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
      (const unsigned __int16 *)&psz.Data4[4],
      L"UploadEtlSucceeded",
      1u);
LABEL_18:
  if ( v12 )
  {
    v12 = 0;
    lambda_933e2d0228dc168c202ccb93474ffca2_::operator()(&v11, (__int64)v0, (const GUID *)v1, (const GUID *)v2);
  }
}
