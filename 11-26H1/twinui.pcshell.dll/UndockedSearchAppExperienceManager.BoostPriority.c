/*
 * XREFs of ?BoostPriority@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 *     ?OnViewCreated@UndockedSearchAppExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$UndockedSearchAppExperienceManager_OnPriorityBoostProcessed@AEBJAEB_NAEA_N@SearchAppExperienceManagerTelemetry@@SAXAEBJAEB_NAEA_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BoostDiskIoImportance@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?StartUnboostPriorityTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_cf1713f6f1f0d86a70d989507d89f6a1_::_lambda_cf1713f6f1f0d86a70d989507d89f6a1_
 */

// Hidden C++ exception states: #wind=1
void __fastcall UndockedSearchAppExperienceManager::BoostPriority(UndockedSearchAppExperienceManager *this)
{
  __m128i v2; // xmm6
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __m128i v7; // [rsp+20h] [rbp-30h] BYREF
  char v8; // [rsp+30h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v10; // [rsp+60h] [rbp+10h] BYREF
  int v11; // [rsp+68h] [rbp+18h] BYREF

  v11 = 0;
  LOBYTE(v10) = *((_BYTE *)this + 792);
  v2 = *(__m128i *)lambda_cf1713f6f1f0d86a70d989507d89f6a1_::_lambda_cf1713f6f1f0d86a70d989507d89f6a1_(
                     (__int64)&v7,
                     &v10,
                     &v11,
                     (__int64)this,
                     v7.m128i_i64[0]);
  v7 = v2;
  if ( *((_BYTE *)this + 792) || !*((_QWORD *)this + 7) )
  {
    goto LABEL_7;
  }
  *((_BYTE *)this + 792) = 1;
  UndockedSearchAppExperienceManager::BoostDiskIoImportance(this);
  v10 = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7,
         &v10);
  v4 = retaddr;
  if ( v3 < 0 )
  {
    v6 = 4979LL;
  }
  else
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 48LL))(v10);
    v4 = retaddr;
    if ( v3 >= 0 )
    {
      goto LABEL_5;
    }
    v6 = 4982LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v4,
    v6,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
LABEL_5:
  UndockedSearchAppExperienceManager::StartUnboostPriorityTimer((_TP_TIMER **)this);
  v5 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
LABEL_7:
  v8 = 0;
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_OnPriorityBoostProcessed<long const &,bool const &,bool &>(
    &v7.m128i_i32[1],
    (unsigned __int8 *)&v7,
    (unsigned __int8 *)(_mm_srli_si128(v2, 8).m128i_u64[0] + 792));
}
