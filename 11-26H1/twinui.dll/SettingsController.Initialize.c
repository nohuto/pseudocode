/*
 * XREFs of ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z
 * Callers:
 *     ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z
 * Callees:
 *     ??$Callback@UIPopupEventHandler@@V_lambda_f2555c64143496026443b692bcc58417_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@$$QEAV_lambda_f2555c64143496026443b692bcc58417_@@@Z
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     ??0_lambda_c32e551f784b1f43054f6a980ee0d325_@@QEAA@AEBQEAVCStorageLibraryUI@@AEBQ81@EAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z@Z
 *     ??4?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@Windows@@@Z
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ
 *     ?_StartTimers@SettingsController@@AEAAJXZ
 *     ?_StopTimers@SettingsController@@AEAAXXZ
 *     ?Assign@?$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___
 *     shell::TaskScheduler::AddTask__lambda_c511ed81a74a6dc0b9364a123803d618___
 */

__int64 __fastcall SettingsController::Initialize(SettingsController *this, struct SettingsUI *a2, struct AppInfo *a3)
{
  char *v3; // r15
  signed int v7; // edi
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  bool v10; // cl
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // rcx
  _lambda_aec159daf75c9a566e43618f77172940_ *v14; // rax
  __int64 v15; // r8
  __int128 v17; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v18[72]; // [rsp+40h] [rbp-48h] BYREF
  volatile int *v19; // [rsp+90h] [rbp+8h] BYREF
  __int64 v20; // [rsp+98h] [rbp+10h] BYREF

  v3 = (char *)this + 64;
  Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)this + 8, (volatile signed __int32 *)a3);
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::operator=((__int64 *)this + 7, *((_QWORD *)a2 + 28));
  v7 = CSafeElementProxy::Initialize((__int64)this, (__int64)a2);
  if ( v7 >= 0 )
  {
    v7 = CSafeElementPtr<SettingsUI>::Assign((__int64)this + 184, (__int64)a2);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::AddListener(
             (__int64)a2,
             ((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
      if ( v7 >= 0 )
      {
        v8 = StrToID((__int64)L"eApplicationPaneEmpty");
        Descendent = DirectUI::Element::FindDescendent((__int64)a2, v8);
        *((_QWORD *)this + 10) = Descendent;
        v7 = Descendent == 0 ? 0x80004005 : 0;
      }
    }
  }
  v10 = CompareStringOrdinal(
          *(LPCWCH *)(*(_QWORD *)v3 + 72LL),
          -1,
          L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
          -1,
          1) == 2
     || CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)v3 + 72LL), -1, L"Windows.UI.Search", -1, 1) == 2;
  *((_BYTE *)this + 72) = v10;
  if ( v7 >= 0 )
  {
    v11 = *(_DWORD *)(*(_QWORD *)v3 + 16LL);
    if ( v11 == 1 )
    {
      if ( !v10 )
      {
        if ( (int)SettingsController::_StartTimers((DirectUI::SimpleTimer **)this) >= 0 )
        {
          DWORD2(v17) = 0;
          *(_QWORD *)&v17 = SettingsController::OnDismissCommand;
          v19 = (volatile int *)this;
          v12 = _lambda_c32e551f784b1f43054f6a980ee0d325_::_lambda_c32e551f784b1f43054f6a980ee0d325_(
                  (__int64)v18,
                  &v19,
                  &v17);
          Microsoft::WRL::Callback<IPopupEventHandler,_lambda_f2555c64143496026443b692bcc58417_>(&v19, v12);
          if ( v19
            && (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 168LL))(*((_QWORD *)this + 7)) >= 0
            && (int)shell::TaskScheduler::CreateInstance(&stru_18044AA88, (struct TaskScheduler **)this + 25) >= 0
            && (v13 = *((_QWORD *)this + 25),
                v20 = *((_QWORD *)a3 + 3),
                shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___(v13, &v20),
                (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                       (wchar_t **)this + 17,
                       L"ms-windows-store:Review?PFN=%s",
                       *(_QWORD *)(*(_QWORD *)v3 + 152LL)) >= 0)
            && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (wchar_t **)this + 20,
                      L"ms-windows-store:PDP?PFN=%s&anchor=Details",
                      *(_QWORD *)(*(_QWORD *)v3 + 152LL)) >= 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)this + 8);
            v14 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                    (_lambda_aec159daf75c9a566e43618f77172940_ *)&v20,
                    this);
            if ( (int)shell::TaskScheduler::AddTask__lambda_c511ed81a74a6dc0b9364a123803d618___(v15, v14) < 0 )
            {
              CSafeElementProxy::Release(this);
            }
            *((_BYTE *)a2 + 240) = 0;
          }
          else
          {
            SettingsController::_StopTimers(this);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        }
        return (unsigned int)v7;
      }
    }
    else if ( !v11 )
    {
      return (unsigned int)v7;
    }
    SettingsController::_ShowSystemAppCommands(this);
    *((_QWORD *)a2 + 31) = *((_QWORD *)this + 16);
  }
  return (unsigned int)v7;
}
