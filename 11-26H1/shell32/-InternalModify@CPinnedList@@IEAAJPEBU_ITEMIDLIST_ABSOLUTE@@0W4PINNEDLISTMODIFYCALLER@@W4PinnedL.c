/*
 * XREFs of ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180245EDC
 * Callers:
 *     ?MarkAsTombstone@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@W4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804C59F0 (-MarkAsTombstone@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@W4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804C5A40 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?create@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18004AB3C (-create@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18004ACB4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18004BBA4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$inte.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x18004BF88 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18004F764 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x18005A4E8 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 *     ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z @ 0x18005B15C (-GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1800A8624 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180119A20 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x18011B810 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180137F38 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18014480C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     _GetAppIDFromIDList @ 0x180144CB4 (_GetAppIDFromIDList.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x180157550 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z @ 0x1801624D8 (-GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z.c)
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z @ 0x18019546C (-GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801D19A0 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1801E1D4C (--1CPinList@@QEAA@XZ.c)
 *     ?GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1801EE380 (-GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@P.c)
 *     ?PinnedListPlaceholderProcessed@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG_N@Z @ 0x1801F0F40 (-PinnedListPlaceholderProcessed@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG_N@Z.c)
 *     ?get@?$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QEAAPEAVTaskbarPinningTelemetry@@P6AXXZ@Z @ 0x1801F2204 (-get@-$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QEAAPEAVTaskbarPinningTelemetry@@P6AX.c)
 *     ??$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SA?AV01@XZ @ 0x18021B5C4 (--$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SA-AV01@XZ.c)
 *     ??1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ @ 0x180226568 (--1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18022EC20 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$.c)
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z @ 0x1802467A4 (-GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@Y.c)
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x1802469D4 (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180269B68 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ @ 0x1804C370C (--$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA-AV-$unique_ptr@VCBackupLocationManag.c)
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z @ 0x1804C3E5C (--_GCBackupLocationManager@@QEAAPEAXI@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804C42A8 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z @ 0x1804C5528 (-IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z.c)
 *     ?PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG000HW4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804C6834 (-PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG000HW4PINNEDLISTMODIFYCALLE.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804C6928 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QEAAX_N.c)
 *     ?SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z @ 0x1804C6C94 (-SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z.c)
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804C798C (-TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1804C811C (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall CPinnedList::InternalModify(
        CPinnedList *a1,
        ITEMIDLIST *a2,
        struct _ITEMIDLIST_ABSOLUTE *a3,
        unsigned int a4,
        int a5)
{
  CPinnedList *v7; // rdi
  ITEMIDLIST *v9; // rax
  ITEMIDLIST *v10; // rax
  const WCHAR *v11; // rax
  int mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z; // esi
  wil::details *v13; // rbx
  void *v14; // rdx
  wil::details **v15; // r15
  char v16; // bl
  LPITEMIDLIST v17; // rsi
  int TimestampFromPidl; // eax
  __int64 v19; // rcx
  HRESULT BackupLnk; // r15d
  unsigned int v21; // edx
  LPWSTR *v22; // rbx
  _DWORD *v23; // rcx
  int v24; // r13d
  void (__fastcall *v25)(char *, LPITEMIDLIST, wchar_t **); // rbx
  const struct _ITEMIDLIST_RELATIVE *v26; // rdx
  struct tagPROPVARIANT *v27; // r9
  __int64 v28; // rdx
  const unsigned __int16 *v29; // rdx
  __int64 v30; // rbx
  int ActivationFactory; // eax
  _FILETIME v32; // rbx
  __int64 (__fastcall *v33)(_FILETIME, GUID *, unsigned __int16 **); // rdi
  int v34; // eax
  unsigned __int16 **v35; // r9
  int AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier; // eax
  unsigned int v37; // r8d
  unsigned __int16 *v38; // rsi
  __int64 (__fastcall *v39)(unsigned __int16 *, PVOID, PVOID); // rdi
  PVOID Reserved1; // rbx
  unsigned int v41; // r8d
  HSTRING_HEADER *v42; // rax
  unsigned int v43; // eax
  int v44; // edx
  void *v45; // rdx
  void *v46; // rdx
  unsigned __int16 **ppv; // [rsp+20h] [rbp-E0h]
  LPITEMIDLIST *p_pidl; // [rsp+28h] [rbp-D8h]
  char v49; // [rsp+40h] [rbp-C0h]
  bool v50; // [rsp+41h] [rbp-BFh] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-B8h] BYREF
  wil::details *v52; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v53; // [rsp+58h] [rbp-A8h]
  wil::details *v54; // [rsp+60h] [rbp-A0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v55; // [rsp+68h] [rbp-98h] BYREF
  CPinnedList *v56; // [rsp+70h] [rbp-90h]
  LPITEMIDLIST v57; // [rsp+78h] [rbp-88h]
  LPITEMIDLIST v58; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v59; // [rsp+88h] [rbp-78h] BYREF
  __int64 v60; // [rsp+90h] [rbp-70h]
  __int64 v61; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v63; // [rsp+B8h] [rbp-48h]
  LPWSTR *ppwsz; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING_HEADER v65; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING_HEADER v66; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 *v67; // [rsp+108h] [rbp+8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+110h] [rbp+10h] BYREF
  wchar_t *Str; // [rsp+118h] [rbp+18h] BYREF
  __int64 v70; // [rsp+120h] [rbp+20h]
  __int64 v71; // [rsp+128h] [rbp+28h]
  PROPVARIANT pvar; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 *v73; // [rsp+148h] [rbp+48h] BYREF
  __int64 v74; // [rsp+150h] [rbp+50h]
  __int64 v75; // [rsp+158h] [rbp+58h]
  unsigned __int16 *v76; // [rsp+160h] [rbp+60h] BYREF
  __int64 v77; // [rsp+168h] [rbp+68h]
  __int64 v78; // [rsp+170h] [rbp+70h]
  HDSA v79[3]; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v80[42]; // [rsp+190h] [rbp+90h] BYREF
  WCHAR psz[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+448h]

  v53 = a4;
  v7 = a1;
  v56 = a1;
  if ( (*(unsigned int (__fastcall **)(CPinnedList *))(*(_QWORD *)a1 + 112LL))(a1) )
    return 2147942405LL;
  TaskbarPinningTelemetry::PinningActivity::Start<>((TaskbarPinningTelemetry::PinningActivity *)v80);
  v57 = 0LL;
  v58 = 0LL;
  v55 = 0LL;
  if ( a2 )
  {
    v9 = (ITEMIDLIST *)SHLogILFromFSIL(a2);
    v57 = v9;
    if ( v9 )
      a2 = v9;
  }
  if ( (unsigned __int64)a3 >= 0x10000 )
  {
    v10 = (ITEMIDLIST *)SHLogILFromFSIL(a3);
    v58 = v10;
    if ( v10 )
      a3 = (struct _ITEMIDLIST_ABSOLUTE *)v10;
  }
  v54 = 0LL;
  v11 = (const WCHAR *)(*(__int64 (__fastcall **)(CPinnedList *))(*(_QWORD *)v7 + 200LL))(v7);
  mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = _create___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)&v54, v11);
  v13 = 0LL;
  v52 = 0LL;
  if ( mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z >= 0 )
  {
    v15 = (wil::details **)_acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
                             (HANDLE *)&v54,
                             &SystemTimeAsFileTime);
    if ( &v52 != v15 )
    {
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        &v52,
        *v15);
      *v15 = 0LL;
      v13 = v52;
    }
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
      (wil::details **)&SystemTimeAsFileTime,
      v14);
    if ( !v13 )
      mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = -2147019873;
  }
  *(_OWORD *)v79 = 0LL;
  v16 = 0;
  if ( mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z >= 0
    && (int)CPinList::Load(v79, v7) >= 0 )
  {
    v17 = 0LL;
    pidl = 0LL;
    if ( !a2 )
    {
      BackupLnk = a3 != 0LL ? -2147467259 : -2147024809;
LABEL_74:
      ILFree(v17);
      goto LABEL_76;
    }
    v49 = 0;
    if ( !a3 )
      goto LABEL_47;
    if ( (unsigned __int64)a3 < 0x10000 || !ILIsEqual(a2, (LPCITEMIDLIST)a3) )
    {
      (*(void (__fastcall **)(CPinnedList *))(*(_QWORD *)v7 + 160LL))(v7);
      v49 = 1;
      if ( (unsigned __int64)a3 < 0x10000 )
        goto LABEL_47;
    }
    SystemTimeAsFileTime = 0LL;
    TimestampFromPidl = GetTimestampFromPidl(a2, -1091633109, &SystemTimeAsFileTime);
    if ( TimestampFromPidl < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C,
        (int)"shell\\inc\\PinningTimeHelpers.h",
        (const char *)(unsigned int)TimestampFromPidl);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    }
    BackupLnk = SetPinTimeForPinnedItem(a3, &SystemTimeAsFileTime, &v55);
    if ( BackupLnk < 0 )
      goto LABEL_33;
    a3 = v55;
    if ( (unsigned __int64)v55 >= 0x10000 )
    {
      BackupLnk = (*(__int64 (__fastcall **)(CPinnedList *, WCHAR *, __int64))(*(_QWORD *)v7 + 96LL))(v7, psz, 260LL);
      wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
      v22 = ppwsz;
      if ( ppwsz )
      {
        BackupLnk = SHStrDupW(psz, ppwsz);
        if ( BackupLnk >= 0 )
        {
          v67 = 0LL;
          *(_OWORD *)&pvar.vt = (unsigned __int64)&v67;
          *((_BYTE *)&pvar.decVal + 16) = 1;
          BackupLnk = CBackupLocationManager::CreateBackupLnk(
                        (CBackupLocationManager *)v22,
                        a3,
                        (struct _ITEMIDLIST_ABSOLUTE **)&pvar.hVal.QuadPart);
          wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&pvar);
          if ( BackupLnk >= 0 )
          {
            p_pidl = &pidl;
            LODWORD(ppv) = a5;
            BackupLnk = CPinList::ReplacePidl(v79, v7, a2, v67);
          }
          wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&v67,
            0LL);
        }
      }
      if ( v22 )
        CBackupLocationManager::`scalar deleting destructor'((CBackupLocationManager *)v22, v21);
      v16 = 0;
    }
    else
    {
LABEL_47:
      p_pidl = &pidl;
      LODWORD(ppv) = a5;
      BackupLnk = CPinList::ReplacePidl(v79, v7, a2, a3);
    }
LABEL_33:
    v23 = (_DWORD *)wil::details::static_lazy<TaskbarPinningTelemetry>::get(
                      v19,
                      (void (__cdecl *)())_lambda_576b8a055e1eddaf8c0f48bcebe2427e_::_lambda_invoker_cdecl_)[1];
    if ( v23 && *v23 )
    {
      Str = 0LL;
      v70 = 0LL;
      v71 = 0LL;
      v24 = -1;
      v17 = pidl;
      if ( pidl )
      {
        v25 = *(void (__fastcall **)(char *, LPITEMIDLIST, wchar_t **))(*((_QWORD *)v7 + 2) + 88LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&Str);
        v70 = -1LL;
        v71 = -1LL;
        v25((char *)v7 + 16, v17, &Str);
        v7 = v56;
        v16 = 0;
      }
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&Str) )
      {
        v67 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
        if ( CoCreateInstance(
               &CLSID_StartMenuCacheAndAppResolver,
               0LL,
               1u,
               &GUID_de25675a_72de_44b4_9373_05170450c140,
               (LPVOID *)&v67) >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&Str);
          v70 = -1LL;
          v71 = -1LL;
          GetAppIDFromIDList((__int64)v67, a2, &Str, 0LL);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
      }
      pvar.vt = 0;
      v50 = 0;
      if ( (int)TaskbarPinHelper::Impl::GetPropertyFromPidl(
                  (TaskbarPinHelper::Impl *)a2,
                  v26,
                  (const struct _tagpropertykey *)&pvar,
                  v27) >= 0
        && wil::PropVariant::GetAsBoolean(&pvar, &v50) >= 0
        && v50 )
      {
        v16 = 1;
      }
      PropVariantClear(&pvar);
      if ( v16 )
      {
        TaskbarPinningTelemetry::PinningActivity::PinnedListPlaceholderProcessed(
          (TaskbarPinningTelemetry::PinningActivity *)v80,
          Str,
          v49);
      }
      else if ( v49 )
      {
        TaskbarPinningTelemetry::PinningActivity::TaskListTileMoved(v80, Str, v53);
      }
      else
      {
        memset(&pvar, 0, sizeof(pvar));
        v76 = 0LL;
        v77 = 0LL;
        v78 = 0LL;
        v73 = 0LL;
        v74 = 0LL;
        v75 = 0LL;
        LOBYTE(v28) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::GetImpl'::`2'::impl,
          v28);
        if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&Str) )
          (*(void (__fastcall **)(CPinnedList *, wchar_t *))(*(_QWORD *)v7 + 184LL))(v7, Str);
        if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&Str)
          && SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(Str, v29) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v73);
          v74 = -1LL;
          v75 = -1LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v76);
          v77 = -1LL;
          v78 = -1LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pvar);
          pvar.hVal.QuadPart = -1LL;
          pvar.bstrblobVal.pData = (BYTE *)-1LL;
          TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments(Str, &pvar.vt, &v76, &v73, ppv);
          SystemTimeAsFileTime = 0LL;
          v63 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.UI.StartScreen.SecondaryTile",
            0x25u,
            0x24u);
          v30 = v63;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
          ActivationFactory = RoGetActivationFactory(
                                v30,
                                &GUID_57f52ca0_51bc_4abf_8ebf_627a0398b05a,
                                &SystemTimeAsFileTime);
          if ( ActivationFactory >= 0 )
          {
            v67 = 0LL;
            v32 = SystemTimeAsFileTime;
            v33 = ***(__int64 (__fastcall ****)(_FILETIME, GUID *, unsigned __int16 **))&SystemTimeAsFileTime;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
            v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v33)(
                    v32,
                    &GUID_5365d67e_eedb_4ecd_a099_a195558a9f80,
                    &v67);
            if ( v34 >= 0 )
            {
              memset(&hstringHeader, 0, sizeof(hstringHeader));
              v59 = 0LL;
              v60 = 0LL;
              v61 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v59);
              v60 = -1LL;
              v61 = -1LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader.Reserved.Reserved1);
              *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
              *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
              AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier = SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
                                                                             Str,
                                                                             (const unsigned __int16 *)&hstringHeader,
                                                                             &v59,
                                                                             v35);
              if ( AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier >= 0 )
              {
                v38 = v67;
                v39 = *(__int64 (__fastcall **)(unsigned __int16 *, PVOID, PVOID))(*(_QWORD *)v67 + 72LL);
                Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                              &v65,
                              (const WCHAR **)&v59,
                              v37)[1].Reserved.Reserved1;
                v42 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        &v66,
                        (const WCHAR **)&hstringHeader,
                        v41);
                v43 = v39(v38, v42[1].Reserved.Reserved1, Reserved1);
                wil::details::in1diag3::Log_IfFailedWithExpected(
                  retaddr,
                  (void *)0x528,
                  (int)"shell\\shell32\\pinnedlist.cpp",
                  (const char *)v43,
                  1u,
                  0x80070490);
                v17 = pidl;
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x526,
                  (int)"shell\\shell32\\pinnedlist.cpp",
                  (const char *)(unsigned int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v59);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader.Reserved.Reserved1);
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x522,
                (int)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v34);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x51F,
              (int)"shell\\shell32\\pinnedlist.cpp",
              (const char *)(unsigned int)ActivationFactory);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
        }
        if ( !v73 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v73);
          v74 = -1LL;
          v75 = -1LL;
          ILGetHiddenStringAllocW(v17, -1091633122, (void **)&v73);
        }
        LODWORD(pidl) = 0;
        if ( (int)GetPinSourceForPinnedItem(v17, (enum TaskbarPinningSource *)&pidl) >= 0 )
          v24 = (int)pidl;
        LODWORD(p_pidl) = v24;
        TaskbarPinningTelemetry::PinningActivity::PinnedListRemoved(
          v80,
          Str,
          *(_QWORD *)&pvar.vt,
          v76,
          v73,
          p_pidl,
          v53);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v73);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v76);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pvar);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&Str);
      v7 = v56;
    }
    else
    {
      v17 = pidl;
    }
    if ( BackupLnk >= 0 )
    {
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        &v52,
        0LL);
      CPinnedList::_DoNotifyPinListChange(v7, (const struct _ITEMIDLIST_ABSOLUTE *)v17, a3 == 0LL);
    }
    goto LABEL_74;
  }
  BackupLnk = -2147024882;
LABEL_76:
  ILFree(v57);
  ILFree(v58);
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    &v52,
    0LL);
  v44 = BackupLnk;
  if ( a2 && !a3 && BackupLnk == -2147023728 )
    v44 = 0;
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(v80, v44);
  CPinList::~CPinList((CPinList *)v79);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v52,
    v45);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v54,
    v46);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v55);
  TaskbarPinningTelemetry::PinningActivity::~PinningActivity((TaskbarPinningTelemetry::PinningActivity *)v80);
  return (unsigned int)BackupLnk;
}
