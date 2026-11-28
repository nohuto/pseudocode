/*
 * XREFs of ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x180157E80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001F868 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800B7BE4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800DC9F4 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ??$ActivateInstance@UIProcessLockScreenEvent@ContentManagement@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIProcessLockScreenEvent@ContentManagement@@@Z @ 0x18015784C (--$ActivateInstance@UIProcessLockScreenEvent@ContentManagement@@@Foundation@Windows@@YAJPEAUHSTR.c)
 *     ??$Start@$$$V@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180157A18 (--$Start@$$$V@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@SA-AV01@XZ.c)
 *     ?SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z @ 0x180158420 (-SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z.c)
 *     ?SetLockScreenCreativeHelper@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJAEBULOCK_SCREEN_CREATIVE@@@Z @ 0x1801584AC (-SetLockScreenCreativeHelper@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJAEBULOCK_SCRE.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::DoGenericAsyncWork(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this,
        char a2)
{
  CreativeFramework::ContentDeliveryManagerSettings *v3; // rcx
  bool v4; // r9
  const unsigned __int16 *v5; // r8
  const struct LOCK_SCREEN_CREATIVE *v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rbx
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rdi
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // r8
  wil::details::in1diag3 *v16; // rcx
  __int64 v17; // rdx
  const struct _TlgProvider_t *v18; // rcx
  const struct _TlgProvider_t *v19; // rcx
  __int64 v20; // r9
  unsigned __int16 *v21; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v23[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v24[112]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v25[40]; // [rsp+C8h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+208h] [rbp+100h] BYREF
  __int64 v27; // [rsp+220h] [rbp+118h]
  unsigned __int16 **v28; // [rsp+228h] [rbp+120h]
  int v29; // [rsp+230h] [rbp+128h]
  int v30; // [rsp+234h] [rbp+12Ch]
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  v23[1] = -2LL;
  PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::Start<>(
    (struct wil::details::IFailureCallback *)v25,
    a2);
  LOBYTE(v5) = *((_BYTE *)this + 248);
  LOBYTE(v21) = (_BYTE)v5;
  if ( (_BYTE)v5 )
  {
LABEL_5:
    v7 = CreativeFramework::ContentDeliveryManagerSettings::SetBoolSetting(
           v3,
           L"RotatingLockScreenOverlayEnabled",
           v5,
           v4);
    v3 = retaddr;
    if ( v7 < 0 )
    {
      v8 = 129LL;
      goto LABEL_7;
    }
    v23[0] = 0LL;
    v27 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ContentManagement.ContentManagementService",
      0x2Bu,
      0x2Au);
    v9 = v27;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v23);
    v10 = Windows::Foundation::ActivateInstance<ContentManagement::IProcessLockScreenEvent>(v9, v23);
    v11 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x85,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreenoverlayenabled.cpp",
        (const char *)(unsigned int)v10);
    v27 = 0LL;
    if ( v11 < 0 )
    {
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v23);
      goto LABEL_18;
    }
    v22 = 0LL;
    v12 = v23[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    LOBYTE(v13) = (_BYTE)v21;
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 56LL))(v12, v13, &v22);
    v16 = retaddr;
    if ( v14 >= 0 )
    {
      v14 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
              v22,
              0xFFFFFFFF,
              v15);
      v16 = retaddr;
      if ( v14 >= 0 )
      {
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        goto LABEL_17;
      }
      v17 = 140LL;
    }
    else
    {
      v17 = 137LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v16,
      (void *)v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreenoverlayenabled.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_16;
  }
  memset_0(v24, 0, 0x68uLL);
  v7 = CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenCreativeHelper(
         (CreativeFramework::LockScreenCreativeConfigHelpers *)v24,
         v6);
  v3 = retaddr;
  if ( v7 >= 0 )
  {
    LOBYTE(v5) = (_BYTE)v21;
    goto LABEL_5;
  }
  v8 = 121LL;
LABEL_7:
  wil::details::in1diag3::_Log_Hr(
    v3,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreenoverlayenabled.cpp",
    (const char *)(unsigned int)v7);
LABEL_18:
  v18 = *(const struct _TlgProvider_t **)(v25[6] + 40LL);
  if ( *(_DWORD *)v18 > 5u && TlgKeywordOn(v18, 0x200000000000uLL) )
  {
    v28 = &v21;
    v29 = 1;
    v30 = 0;
    TlgWrite(v19, &unk_18029CBD0, (LPCGUID)(v20 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)&hstringHeader);
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v25, 0);
  v25[0] = &PersonalizeSettingsTelemetry::LockScreenOverlayEnabledSetValue::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)v25);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v25);
}
