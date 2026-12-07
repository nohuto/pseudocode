/*
 * XREFs of ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z
 * Callers:
 *     ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z
 * Callees:
 *     ??$Callback@UIPopupEventHandler@@V_lambda_f2555c64143496026443b692bcc58417_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@$$QEAV_lambda_f2555c64143496026443b692bcc58417_@@@Z
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     ??0_lambda_c32e551f784b1f43054f6a980ee0d325_@@QEAA@AEBQEAVCStorageLibraryUI@@AEBQ81@EAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z@Z
 *     ??4?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@Windows@@@Z
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ
 *     ?Assign@?$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___
 *     shell::TaskScheduler::AddTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___
 */

__int64 __fastcall AccountsSettingsController::Initialize(
        AccountsSettingsController *this,
        struct AccountsSettingsUI *a2,
        struct AppInfo *a3,
        char a4)
{
  int v7; // edi
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  _lambda_aec159daf75c9a566e43618f77172940_ *v12; // rax
  __int64 v13; // r8
  __int128 v15; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v16[72]; // [rsp+30h] [rbp-48h] BYREF
  volatile int *v17; // [rsp+80h] [rbp+8h] BYREF
  __int64 v18; // [rsp+88h] [rbp+10h] BYREF

  *((_BYTE *)this + 232) = a4;
  Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)this + 8, (volatile signed __int32 *)a3);
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::operator=((__int64 *)this + 7, *((_QWORD *)a2 + 28));
  v7 = CSafeElementProxy::Initialize((__int64)this, (__int64)a2);
  if ( v7 >= 0 )
  {
    v7 = CSafeElementPtr<SettingsUI>::Assign((__int64)this + 104, (__int64)a2);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::AddListener(
             (__int64)a2,
             ((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
      if ( v7 >= 0 )
      {
        v8 = StrToID((__int64)L"eApplicationPaneEmpty");
        Descendent = DirectUI::Element::FindDescendent((__int64)a2, v8);
        *((_QWORD *)this + 9) = Descendent;
        if ( Descendent )
        {
          v7 = 0;
          if ( *(_DWORD *)(*((_QWORD *)this + 8) + 16LL) == 1
            && (int)AccountsSettingsController::_StartTimers((DirectUI::SimpleTimer **)this) >= 0 )
          {
            DWORD2(v15) = 0;
            *(_QWORD *)&v15 = AccountsSettingsController::OnDismissCommand;
            v17 = (volatile int *)this;
            v10 = _lambda_c32e551f784b1f43054f6a980ee0d325_::_lambda_c32e551f784b1f43054f6a980ee0d325_(
                    (__int64)v16,
                    &v17,
                    &v15);
            Microsoft::WRL::Callback<IPopupEventHandler,_lambda_f2555c64143496026443b692bcc58417_>(&v17, v10);
            if ( v17
              && (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 168LL))(*((_QWORD *)this + 7)) >= 0
              && (int)shell::TaskScheduler::CreateInstance(&stru_18044AD18, (struct TaskScheduler **)this + 15) >= 0 )
            {
              v11 = *((_QWORD *)this + 15);
              v18 = *((_QWORD *)a3 + 3);
              shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___(v11, &v18);
              _InterlockedIncrement((volatile signed __int32 *)this + 8);
              *((_BYTE *)this + 153) = 0;
              v12 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                      (_lambda_aec159daf75c9a566e43618f77172940_ *)&v18,
                      this);
              if ( (int)shell::TaskScheduler::AddTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___(v13, v12) < 0 )
              {
                CSafeElementProxy::Release(this);
              }
              *((_BYTE *)a2 + 240) = 0;
            }
            else
            {
              AccountsSettingsController::_StopTimers(this);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
          }
        }
        else
        {
          return (unsigned int)-2147467259;
        }
      }
    }
  }
  return (unsigned int)v7;
}
