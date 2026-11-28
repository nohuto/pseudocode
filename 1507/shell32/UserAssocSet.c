/*
 * XREFs of UserAssocSet @ 0x180259400
 * Callers:
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJPEBG@Z @ 0x180256560 (-MakeDefaultPriv@CAssocHandler@@UEAAJPEBG@Z.c)
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x180260394 (-_DeleteProtectedFileAssocChoices@@YAXXZ.c)
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x180261160 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 *     UserAssocSetWindowsDefault @ 0x1803B8FF4 (UserAssocSetWindowsDefault.c)
 *     ?Delete@CFTAssocInfo@@UEAAJK@Z @ 0x18047C450 (-Delete@CFTAssocInfo@@UEAAJK@Z.c)
 * Callees:
 *     ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x180017804 (-SHIsCurrentAccountDomainUser@@YA_NXZ.c)
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x180031CF8 (-IsFileExtension@@YAHPEBG@Z.c)
 *     IsBrowserExtension @ 0x180033BE8 (IsBrowserExtension.c)
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180042A98 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180120B74 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180120CFC (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180120DB8 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?SetStopResult@ActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA_NJPEAJ@Z @ 0x180120E24 (-SetStopResult@ActivityData@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA_NJPEAJ@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180255568 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Instance@DefaultAssocTelemetry@@KAPEAV1@XZ @ 0x180255EE4 (-Instance@DefaultAssocTelemetry@@KAPEAV1@XZ.c)
 *     ?SetShouldRestoreDefaultBrowserContractRegistration@@YAX_N@Z @ 0x180257458 (-SetShouldRestoreDefaultBrowserContractRegistration@@YAX_N@Z.c)
 *     ?StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXXZ @ 0x180257590 (-StartActivity@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z @ 0x180257794 (-Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0_N@Z @ 0x1802588F0 (-_SetUserChoiceAndHash@@YAJPEBG0_N@Z.c)
 *     CreatePerUserProtocolIdentifier @ 0x180258F10 (CreatePerUserProtocolIdentifier.c)
 *     ClearUserChoice @ 0x180521EFC (ClearUserChoice.c)
 */

void __fastcall UserAssocSet(int a1, RTL_SRWLOCK *a2, unsigned __int16 *a3)
{
  bool v6; // bl
  struct DefaultAssocTelemetry *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  HKEY v11; // rsi
  HSTRING_HEADER *v12; // rbx
  HSTRING_HEADER v13; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v16[40]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v17[264]; // [rsp+1A0h] [rbp+A0h] BYREF

  SRWLock = a2;
  v6 = IsFileExtension((const unsigned __int16 *)a2);
  v7 = DefaultAssocTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (struct wil::details::IFailureCallback *)v16,
    *((_QWORD *)v7 + 1),
    (__int64)"SetDefaultProgram");
  v16[0] = &DefaultAssocTelemetry::SetDefaultProgram::`vftable';
  DefaultAssocTelemetry::SetDefaultProgram::StartActivity((DefaultAssocTelemetry::SetDefaultProgram *)v16);
  if ( v6 && a1 == 1 )
  {
    if ( (int)StringCchPrintfW(v17, 260LL, L"Applications\\%s", a3) < 0 )
      goto LABEL_11;
    a3 = v17;
    a1 = 2;
  }
  if ( a1 )
  {
    if ( a1 == 2
      && (int)_SetUserChoiceAndHash((unsigned __int16 *)a2, a3, 0) >= 0
      && !SHIsCurrentAccountDomainUser(v10, v9) )
    {
      _SetUserChoiceAndHash((unsigned __int16 *)a2, a3, 1);
    }
  }
  else
  {
    ClearUserChoice(v8, a2);
  }
LABEL_11:
  if ( !v6 )
  {
    if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, (LPCWSTR)a2, 0, 0x20019u, &hKey) )
      CreatePerUserProtocolIdentifier((char *)a2);
    else
      RegCloseKey(hKey);
  }
  if ( a1 == 2 )
  {
    hKey = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&hKey);
    if ( CoCreateInstance(
           &GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
           0LL,
           1u,
           &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
           (LPVOID *)&hKey) >= 0 )
    {
      v11 = hKey;
      v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, (const WCHAR **)&SRWLock);
      (*(void (__fastcall **)(HKEY, PVOID))(*(_QWORD *)v11 + 56LL))(v11, v12[1].Reserved.Reserved1);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&hKey);
  }
  if ( a1 && IsBrowserExtension((LPCWCH)a2) )
    SetShouldRestoreDefaultBrowserContractRegistration(1);
  wil::ActivityBase<1,0,5>::LockExclusive((__int64)v16, &SRWLock);
  wil::ActivityBase<1,70368744177664,5>::ActivityData::SetStopResult(v16[6], 0, 0LL);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  DefaultAssocTelemetry::SetDefaultProgram::Stop(
    (DefaultAssocTelemetry::SetDefaultProgram *)v16,
    a1,
    (const unsigned __int16 *)a2,
    a3);
  v16[0] = &DefaultAssocTelemetry::SetDefaultProgram::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)v16);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v16);
}
