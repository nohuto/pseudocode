/*
 * XREFs of ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 * Callers:
 *     ?ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z
 *     ?MarkAsTombstone@CPinnedList@@UEAAJPEFBU_ITEMIDLIST@@W4PINNEDLISTMODIFYCALLER@@@Z
 *     ?Modify@CPinnedList@@UEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@@Z
 *     _lambda_5926efe5093266c307ae445b9f5816ee_::operator()
 * Callees:
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ
 *     ??$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SA?AV01@XZ
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@$$CFAU_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CPinList@@QEAA@XZ
 *     ??1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEFBU_ITEMIDLIST@@H@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetAppIDFromIDList@@YAJPEAUIApplicationResolver@@PEFBU_ITEMIDLIST@@PEAPEAGPEAH@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEFBU_ITEMIDLIST@@@Z
 *     ?create@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEFBU_ITEMIDLIST@@PEAPEFAU2@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?get@?$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QEAAPEAVTaskbarPinningTelemetry@@P6AXXZ@Z
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z
 *     ?GetPinSourceForPinnedItem@@YAJPEFBU_ITEMIDLIST@@PEAW4TaskbarPinningSource@@@Z
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z
 *     ?GetTimestampFromPidl@@YAJPEFBU_ITEMIDLIST@@W4IDLHID@@PEAU_FILETIME@@@Z
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST@@W4IDLHID@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z
 *     ?IsPlaceholderPin@TaskbarPinHelper@@YA_NPEFBU_ITEMIDLIST@@@Z
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@Z
 *     ?PinnedListPlaceholderProcessed@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG_N@Z
 *     ?PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG000HW4PINNEDLISTMODIFYCALLER@@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEFBU_ITEMIDLIST@@1W4PinnedListModifyFlags@@PEAPEFAU3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_ptr@U_ITEMIDLIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?SetPinSourceForPinnedItem@@YAJPEFAU_ITEMIDLIST@@PEAPEFAU1@W4TaskbarPinningSource@@@Z
 *     ?SetPinTimeForPinnedItem@@YAJPEFBU_ITEMIDLIST@@PEAU_FILETIME@@PEAPEFAU1@@Z
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@Z
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ
 *     __security_check_cookie
 *     _CacheAppIDInIDList
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 *     memset_0
 */

// Hidden C++ exception states: #wind=23
__int64 __fastcall CPinnedList::InternalModify(
        struct CPinnedList *a1,
        struct _ITEMIDLIST *a2,
        struct _ITEMIDLIST *a3,
        int a4,
        char a5)
{
  struct _ITEMIDLIST *v6; // rsi
  ITEMIDLIST *v9; // rax
  struct _ITEMIDLIST *v10; // rax
  const WCHAR *v11; // rax
  int v12; // edi
  wil::details *v13; // rbx
  void *v14; // rdx
  wil::details **v15; // r14
  unsigned int v16; // edi
  int TimestampFromPidl; // eax
  __int64 v18; // rcx
  int BackupLnk; // r14d
  PCWSTR *v20; // rbx
  __int64 v21; // r9
  _DWORD *v22; // rcx
  int v23; // r12d
  void (__fastcall *v24)(char *, LPITEMIDLIST, wchar_t **); // rbx
  const struct _ITEMIDLIST *v25; // rdx
  __int64 v26; // r8
  struct tagPROPVARIANT *v27; // r9
  __int64 v28; // r8
  const unsigned __int16 *v29; // rdx
  wchar_t *v30; // rcx
  __int64 v31; // rbx
  int ActivationFactory; // eax
  _FILETIME v33; // rbx
  __int64 (__fastcall *v34)(_FILETIME, GUID *, struct IApplicationResolver **); // rdi
  int v35; // eax
  unsigned __int16 **v36; // r9
  int AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier; // eax
  struct IApplicationResolver *v38; // rbx
  __int64 (__fastcall *v39)(struct IApplicationResolver *, PVOID, PVOID); // rsi
  PVOID Reserved1; // rdi
  HSTRING_HEADER *v41; // rax
  unsigned int v42; // eax
  LPWSTR *v43; // rbx
  __int64 v44; // r9
  int v45; // r8d
  ITEMIDLIST *v46; // rax
  int appended; // eax
  PINENTRY *ItemPtr; // rax
  void (__fastcall *v49)(char *, LPITEMIDLIST, struct _ITEMIDLIST **); // rbx
  void **v50; // rax
  int v51; // edx
  void *v52; // rdx
  void *v53; // rdx
  char v54; // [rsp+40h] [rbp-C0h]
  wil::details *v56; // [rsp+48h] [rbp-B8h] BYREF
  struct _ITEMIDLIST *v57; // [rsp+50h] [rbp-B0h] BYREF
  wil::details *v58; // [rsp+58h] [rbp-A8h] BYREF
  struct _ITEMIDLIST *v59; // [rsp+60h] [rbp-A0h] BYREF
  LPWSTR *ppwsz; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v61[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v62; // [rsp+80h] [rbp-80h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-78h] BYREF
  __int64 v64; // [rsp+A0h] [rbp-60h]
  LPITEMIDLIST v65; // [rsp+A8h] [rbp-58h]
  LPITEMIDLIST v66; // [rsp+B0h] [rbp-50h]
  HSTRING_HEADER v67; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING_HEADER v68; // [rsp+D8h] [rbp-28h] BYREF
  LPITEMIDLIST pidl; // [rsp+F8h] [rbp-8h] BYREF
  struct IApplicationResolver *ppv; // [rsp+100h] [rbp+0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+108h] [rbp+8h] BYREF
  struct _ITEMIDLIST *v72[2]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v73; // [rsp+120h] [rbp+20h]
  wchar_t *Str[2]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v75; // [rsp+138h] [rbp+38h]
  unsigned __int16 *v76[2]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v77; // [rsp+150h] [rbp+50h]
  HDSA hdsa[2]; // [rsp+158h] [rbp+58h] BYREF
  unsigned __int16 *v79[2]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v80; // [rsp+178h] [rbp+78h]
  volatile signed __int32 *v81[42]; // [rsp+180h] [rbp+80h] BYREF
  WCHAR psz[264]; // [rsp+2D0h] [rbp+1D0h] BYREF
  WCHAR Filename[264]; // [rsp+4E0h] [rbp+3E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+748h] [rbp+648h]

  v6 = a2;
  v57 = a2;
  if ( (*(unsigned int (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a1 + 120LL))(a1) )
  {
    return 2147942405LL;
  }
  memset_0(v81, 0, sizeof(v81));
  TaskbarPinningTelemetry::PinningActivity::Start<>((TaskbarPinningTelemetry::PinningActivity *)v81);
  v65 = 0LL;
  v66 = 0LL;
  v59 = 0LL;
  if ( v6 )
  {
    v9 = (ITEMIDLIST *)SHLogILFromFSIL((__int64)v6);
    v65 = v9;
    if ( v9 )
    {
      v6 = v9;
    }
    v57 = v6;
  }
  if ( (unsigned __int64)a3 >= 0x10000 )
  {
    v10 = (struct _ITEMIDLIST *)SHLogILFromFSIL((__int64)a3);
    v66 = v10;
    if ( v10 )
    {
      a3 = v10;
    }
  }
  v58 = 0LL;
  v11 = (const WCHAR *)(*(__int64 (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a1 + 208LL))(a1);
  v12 = _create___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
          &v58,
          v11);
  v13 = 0LL;
  v56 = 0LL;
  if ( v12 >= 0 )
  {
    v15 = (wil::details **)_acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
                             (HANDLE *)&v58,
                             &SystemTimeAsFileTime);
    if ( &v56 != v15 )
    {
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        &v56,
        *v15);
      *v15 = 0LL;
      v13 = v56;
    }
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
      (wil::details **)&SystemTimeAsFileTime,
      v14);
    if ( !v13 )
    {
      v12 = -2147019873;
    }
  }
  *(_OWORD *)hdsa = 0LL;
  if ( v12 >= 0 && (int)CPinList::Load((CPinList *)hdsa, a1) >= 0 )
  {
    v54 = 0;
    pidl = 0LL;
    v16 = 1;
    if ( !v6 )
    {
      if ( a3 )
      {
        BackupLnk = (*(__int64 (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a1 + 104LL))(
                      a1,
                      psz,
                      260LL);
        if ( BackupLnk >= 0 )
        {
          v43 = (LPWSTR *)operator new(8LL);
          ppwsz = v43;
          *v43 = 0LL;
          BackupLnk = SHStrDupW(psz, v43);
          if ( BackupLnk >= 0 )
          {
            BackupLnk = CBackupLocationManager::CreateBackupLnk((PCWSTR *)v43, a3, &pidl, v44);
            if ( BackupLnk >= 0 )
            {
              LODWORD(ppv) = 0;
              if ( (int)GetPinSourceForPinnedItem(a3, (enum TaskbarPinningSource *)&ppv) < 0
                || (v45 = (int)ppv, (_DWORD)ppv == -1) )
              {
                v45 = 0;
              }
              BackupLnk = SetPinSourceForPinnedItem(pidl, &pidl, v45);
              if ( BackupLnk >= 0 )
              {
                SystemTimeAsFileTime = 0LL;
                BackupLnk = SetPinTimeForPinnedItem(pidl, 0LL, (struct _ITEMIDLIST **)&SystemTimeAsFileTime);
                ILFree(pidl);
                v46 = (ITEMIDLIST *)SystemTimeAsFileTime;
                SystemTimeAsFileTime = 0LL;
                pidl = v46;
                CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&SystemTimeAsFileTime);
                if ( BackupLnk >= 0 )
                {
                  BackupLnk = CacheAppIDInIDList(pidl, &pidl);
                  if ( BackupLnk >= 0 )
                  {
                    appended = CPinList::AppendPidl(hdsa, a1, pidl);
                    if ( appended < 0 )
                    {
                      BackupLnk = -2147024882;
                    }
                    else
                    {
                      ItemPtr = (PINENTRY *)DSA_GetItemPtr(hdsa[0], appended);
                      PINENTRY::UpdateShellLink(ItemPtr);
                    }
                    if ( BackupLnk >= 0 )
                    {
                      v72[0] = 0LL;
                      v72[1] = 0LL;
                      v73 = 0LL;
                      v49 = *(void (__fastcall **)(char *, LPITEMIDLIST, struct _ITEMIDLIST **))(*((_QWORD *)a1 + 2)
                                                                                               + 88LL);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v72);
                      v72[1] = (struct _ITEMIDLIST *)-1LL;
                      v73 = -1LL;
                      v49((char *)a1 + 16, pidl, v72);
                      if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
                      {
                        v57 = 0LL;
                        v50 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v57);
                        ILGetHiddenStringAllocW(pidl, -1091633122, v50);
                        TaskbarPinningTelemetry::PinningActivity::PinnedListAdded(
                          (__int64)v81,
                          &v72[0]->mkid.cb,
                          Filename,
                          a4);
                        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v57);
                      }
                      BackupLnk = CPinList::Save(hdsa, a1);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v72);
                      v43 = ppwsz;
                      v16 = 1;
                    }
                  }
                }
              }
            }
          }
          CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v43);
          goto LABEL_86;
        }
      }
      else
      {
        BackupLnk = -2147024809;
      }
LABEL_92:
      ILFree(pidl);
      goto LABEL_94;
    }
    if ( !a3 )
    {
      goto LABEL_43;
    }
    if ( (unsigned __int64)a3 < 0x10000 || !ILIsEqual(v6, a3) )
    {
      v54 = 1;
      (*(void (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a1 + 168LL))(a1);
      if ( (unsigned __int64)a3 < 0x10000 )
      {
        goto LABEL_43;
      }
    }
    SystemTimeAsFileTime = 0LL;
    TimestampFromPidl = GetTimestampFromPidl(v6, -1091633109, &SystemTimeAsFileTime);
    if ( TimestampFromPidl < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        28LL,
        (__int64)"Desktop\\Internal\\Shell\\Inc\\private\\PinningTimeHelpers.h",
        (const char *)(unsigned int)TimestampFromPidl);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    }
    BackupLnk = SetPinTimeForPinnedItem(a3, &SystemTimeAsFileTime, &v59);
    if ( BackupLnk < 0 )
    {
      goto LABEL_33;
    }
    a3 = v59;
    if ( (unsigned __int64)v59 >= 0x10000 )
    {
      BackupLnk = (*(__int64 (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a1 + 104LL))(
                    a1,
                    psz,
                    260LL);
      wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
      v20 = (PCWSTR *)ppwsz;
      if ( ppwsz )
      {
        BackupLnk = SHStrDupW(psz, ppwsz);
        if ( BackupLnk >= 0 )
        {
          ppv = 0LL;
          v72[0] = (struct _ITEMIDLIST *)&ppv;
          v72[1] = 0LL;
          LOBYTE(v73) = 1;
          BackupLnk = CBackupLocationManager::CreateBackupLnk(v20, a3, &v72[1], v21);
          wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST __unaligned,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST __unaligned,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v72);
          if ( BackupLnk >= 0 )
          {
            BackupLnk = CPinList::ReplacePidl(hdsa, a1, v6, (const struct _ITEMIDLIST *)ppv, a5, &pidl);
          }
          wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&ppv,
            0LL);
        }
      }
      if ( v20 )
      {
        CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v20);
      }
    }
    else
    {
LABEL_43:
      BackupLnk = CPinList::ReplacePidl(hdsa, a1, v6, a3, a5, &pidl);
    }
LABEL_33:
    v22 = (_DWORD *)wil::details::static_lazy<TaskbarPinningTelemetry>::get(
                      v18,
                      (void (__cdecl *)())_lambda_576b8a055e1eddaf8c0f48bcebe2427e_::_lambda_invoker_cdecl_)[1];
    if ( v22 && *v22 )
    {
      Str[0] = 0LL;
      Str[1] = 0LL;
      v75 = 0LL;
      v23 = -1;
      if ( !pidl
        || (v24 = *(void (__fastcall **)(char *, LPITEMIDLIST, wchar_t **))(*((_QWORD *)a1 + 2) + 88LL),
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)Str),
            Str[1] = (wchar_t *)-1LL,
            v75 = -1LL,
            v24((char *)a1 + 16, pidl, Str),
            v16 = 1,
            !Str[0])
        || !*Str[0] )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&ppv);
        if ( CoCreateInstance(
               &CLSID_StartMenuCacheAndAppResolver,
               0LL,
               1u,
               &GUID_de25675a_72de_44b4_9373_05170450c140,
               (LPVOID *)&ppv) >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)Str);
          Str[1] = (wchar_t *)-1LL;
          v75 = -1LL;
          _GetAppIDFromIDList(ppv, v6, Str, 0LL);
        }
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&ppv);
      }
      if ( TaskbarPinHelper::IsPlaceholderPin((TaskbarPinHelper *)v6, v25, v26, v27) )
      {
        TaskbarPinningTelemetry::PinningActivity::PinnedListPlaceholderProcessed(
          (TaskbarPinningTelemetry::PinningActivity *)v81,
          Str[0],
          v54);
      }
      else if ( v54 )
      {
        TaskbarPinningTelemetry::PinningActivity::TaskListTileMoved((__int64)v81, Str[0], a4);
      }
      else
      {
        v72[0] = 0LL;
        v72[1] = 0LL;
        v73 = 0LL;
        v79[0] = 0LL;
        v79[1] = 0LL;
        v80 = 0LL;
        v76[0] = 0LL;
        v76[1] = 0LL;
        v77 = 0LL;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::GetImpl'::`2'::impl,
          1u,
          v28);
        v30 = Str[0];
        if ( Str[0] )
        {
          if ( *Str[0] )
          {
            (*(void (__fastcall **)(struct CPinnedList *, wchar_t *))(*(_QWORD *)a1 + 192LL))(a1, Str[0]);
            v30 = Str[0];
          }
          if ( v30 && *v30 && SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(v30, v29) )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v76);
            v76[1] = (unsigned __int16 *)-1LL;
            v77 = -1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v79);
            v79[1] = (unsigned __int16 *)-1LL;
            v80 = -1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v72);
            v72[1] = (struct _ITEMIDLIST *)-1LL;
            v73 = -1LL;
            TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments(Str[0], (unsigned __int16 *)v72, v79, v76);
            SystemTimeAsFileTime = 0LL;
            v64 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"Windows.UI.StartScreen.SecondaryTile",
              0x25u,
              0x24u);
            v31 = v64;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
            ActivationFactory = RoGetActivationFactory(
                                  v31,
                                  (__int64)&GUID_57f52ca0_51bc_4abf_8ebf_627a0398b05a,
                                  (__int64)&SystemTimeAsFileTime);
            if ( ActivationFactory >= 0 )
            {
              ppv = 0LL;
              v33 = SystemTimeAsFileTime;
              v34 = ***(__int64 (__fastcall ****)(_FILETIME, GUID *, struct IApplicationResolver **))&SystemTimeAsFileTime;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
              v35 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v34)(
                      v33,
                      &GUID_5365d67e_eedb_4ecd_a099_a195558a9f80,
                      &ppv);
              if ( v35 >= 0 )
              {
                memset(&hstringHeader, 0, sizeof(hstringHeader));
                v61[0] = 0LL;
                v61[1] = 0LL;
                v62 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v61);
                v61[1] = (unsigned __int16 *)-1LL;
                v62 = -1LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier = SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
                                                                               Str[0],
                                                                               (unsigned __int16 *)&hstringHeader,
                                                                               v61,
                                                                               v36);
                if ( AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier >= 0 )
                {
                  v38 = ppv;
                  v39 = *(__int64 (__fastcall **)(struct IApplicationResolver *, PVOID, PVOID))(*(_QWORD *)ppv + 72LL);
                  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v67, (const WCHAR **)v61)[1].Reserved.Reserved1;
                  v41 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          &v68,
                          (const WCHAR **)&hstringHeader);
                  v42 = v39(v38, v41[1].Reserved.Reserved1, Reserved1);
                  wil::details::in1diag3::Log_IfFailedWithExpected(
                    retaddr,
                    (void *)0x6DD,
                    (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
                    (const char *)v42,
                    1u,
                    0x80070490);
                  v6 = v57;
                }
                else
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    1755LL,
                    (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
                    (const char *)(unsigned int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v61);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  1751LL,
                  (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
                  (const char *)(unsigned int)v35);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
              v16 = 1;
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1748LL,
                (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
                (const char *)(unsigned int)ActivationFactory);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
          }
        }
        if ( !v76[0] )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v76);
          v76[1] = (unsigned __int16 *)-1LL;
          v77 = -1LL;
          ILGetHiddenStringAllocW(pidl, -1091633122, (void **)v76);
        }
        LODWORD(ppv) = 0;
        if ( (int)GetPinSourceForPinnedItem(pidl, (enum TaskbarPinningSource *)&ppv) >= 0 )
        {
          v23 = (int)ppv;
        }
        TaskbarPinningTelemetry::PinningActivity::PinnedListRemoved(
          (__int64)v81,
          Str[0],
          &v72[0]->mkid.cb,
          v79[0],
          v76[0],
          v23,
          a4);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v76);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v79);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v72);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)Str);
    }
LABEL_86:
    if ( BackupLnk >= 0 )
    {
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        &v56,
        0LL);
      if ( !v6 || a3 )
      {
        v16 = 0;
      }
      CPinnedList::_DoNotifyPinListChange(a1, pidl, v16);
    }
    goto LABEL_92;
  }
  BackupLnk = -2147024882;
LABEL_94:
  ILFree(v65);
  ILFree(v66);
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    &v56,
    0LL);
  v51 = BackupLnk;
  if ( v6 && !a3 && BackupLnk == -2147023728 )
  {
    v51 = 0;
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v81,
    v51);
  CPinList::~CPinList((CPinList *)hdsa);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v56,
    v52);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v58,
    v53);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v59);
  TaskbarPinningTelemetry::PinningActivity::~PinningActivity(v81);
  return (unsigned int)BackupLnk;
}
