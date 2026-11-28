/*
 * XREFs of ?GetPilotIdentityProvider@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAVCUserIdentityProvider@@QEAUHWND__@@@Z @ 0x1801A09D8
 * Callers:
 *     ?TryToResolveMSAIssue@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z @ 0x1801A1C74 (-TryToResolveMSAIssue@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCUserIdentityProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUserIdentityProvider@@@12@XZ @ 0x18019F4CC (--$Make@VCUserIdentityProvider@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCUserIdentityProvider@@@1.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::GetPilotIdentityProvider(
        SystemSettings::DataModel::CPilotStateManagerSingleton *this,
        struct CUserIdentityProvider **a2,
        HWND a3)
{
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rsi
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r9
  int v13; // eax
  __int64 v14; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF
  CUserIdentityProvider *v18; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 168, (__int64)&v19);
  if ( !*((_QWORD *)this + 26) )
  {
    v6 = (__int64 *)Microsoft::WRL::Details::Make<CUserIdentityProvider>(&v18);
    v7 = 0LL;
    if ( &v17 != v6 )
    {
      v7 = *v6;
      *v6 = 0LL;
    }
    v8 = *((_QWORD *)this + 26);
    *((_QWORD *)this + 26) = v7;
    v17 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v9 = *((_QWORD *)this + 26);
    if ( !v9 )
    {
      v10 = -2147024882;
      v11 = 247LL;
      v12 = 2147942414LL;
LABEL_8:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
        (const char *)v12);
      goto LABEL_12;
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD, HWND))(*(_QWORD *)v9 + 24LL))(*((_QWORD *)this + 26), a3);
    v10 = v13;
    if ( v13 < 0 )
    {
      v12 = (unsigned int)v13;
      v11 = 250LL;
      goto LABEL_8;
    }
  }
  v14 = *((_QWORD *)this + 26);
  if ( v14 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14 + 8LL))(*((_QWORD *)this + 26));
  v10 = 0;
  *a2 = (struct CUserIdentityProvider *)*((_QWORD *)this + 26);
LABEL_12:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v19);
  return v10;
}
