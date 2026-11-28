/*
 * XREFs of ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x1802E9FD8
 * Callers:
 *     ?Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z @ 0x1802E9E2C (-Create@AccountsSettingsController@@SAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     ??0_lambda_c32e551f784b1f43054f6a980ee0d325_@@QEAA@AEBQEAVCStorageLibraryUI@@AEBQ81@EAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z@Z @ 0x1800F0FC0 (--0_lambda_c32e551f784b1f43054f6a980ee0d325_@@QEAA@AEBQEAVCStorageLibraryUI@@AEBQ81@EAAJPEAUIMod.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x1800FDB68 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     ??$Callback@UIPopupEventHandler@@V_lambda_f2555c64143496026443b692bcc58417_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@$$QEAV_lambda_f2555c64143496026443b692bcc58417_@@@Z @ 0x18011D01C (--$Callback@UIPopupEventHandler@@V_lambda_f2555c64143496026443b692bcc58417_@@@WRL@Microsoft@@YA-.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18025792C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ??4?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A4C44 (--4-$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@.c)
 *     ?Assign@?$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z @ 0x1802E2AC0 (-Assign@-$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z.c)
 *     shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___ @ 0x1802E5268 (shell--TaskScheduler--AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x1802E5980 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     shell::TaskScheduler::AddTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___ @ 0x1802E9844 (shell--TaskScheduler--AddTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x1802EAE4C (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x1802EB000 (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AccountsSettingsController::Initialize(
        AccountsSettingsController *this,
        struct AccountsSettingsUI *a2,
        struct AppInfo *a3,
        char a4)
{
  int v7; // edi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v10; // rcx
  _lambda_aec159daf75c9a566e43618f77172940_ *v11; // rax
  __int64 v12; // r8
  __int128 v14; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v15[72]; // [rsp+30h] [rbp-48h] BYREF
  volatile int *v16; // [rsp+80h] [rbp+8h] BYREF
  __int64 v17; // [rsp+88h] [rbp+10h] BYREF

  *((_BYTE *)this + 232) = a4;
  Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)this + 8, (volatile signed __int32 *)a3);
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::operator=((__int64 *)this + 7, *((_QWORD *)a2 + 28));
  v7 = CSafeElementProxy::Initialize(this, a2);
  if ( v7 >= 0 )
  {
    v7 = CSafeElementPtr<SettingsUI>::Assign((__int64)this + 104, a2);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::AddListener(
             a2,
             (struct DirectUI::IElementListener *)(((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
      if ( v7 >= 0 )
      {
        v8 = StrToID(L"eApplicationPaneEmpty");
        Descendent = DirectUI::Element::FindDescendent(a2, v8);
        *((_QWORD *)this + 9) = Descendent;
        if ( Descendent )
        {
          v7 = 0;
          if ( *(_DWORD *)(*((_QWORD *)this + 8) + 16LL) == 1
            && (int)AccountsSettingsController::_StartTimers(this) >= 0 )
          {
            DWORD2(v14) = 0;
            *(_QWORD *)&v14 = AccountsSettingsController::OnDismissCommand;
            v16 = (volatile int *)this;
            _lambda_c32e551f784b1f43054f6a980ee0d325_::_lambda_c32e551f784b1f43054f6a980ee0d325_(
              (__int64)v15,
              &v16,
              &v14);
            Microsoft::WRL::Callback<IPopupEventHandler,_lambda_f2555c64143496026443b692bcc58417_>(&v16);
            if ( v16
              && (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 168LL))(*((_QWORD *)this + 7)) >= 0
              && (int)shell::TaskScheduler::CreateInstance(&stru_18044AD18, (struct TaskScheduler **)this + 15) >= 0 )
            {
              v10 = *((_QWORD *)this + 15);
              v17 = *((_QWORD *)a3 + 3);
              shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___(v10, &v17);
              _InterlockedIncrement((volatile signed __int32 *)this + 8);
              *((_BYTE *)this + 153) = 0;
              v11 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                      (_lambda_aec159daf75c9a566e43618f77172940_ *)&v17,
                      this);
              if ( (int)shell::TaskScheduler::AddTask__lambda_7f7c7af1f34625f9879c423e863bc5f2___(v12, v11) < 0 )
                CSafeElementProxy::Release(this);
              *((_BYTE *)a2 + 240) = 0;
            }
            else
            {
              AccountsSettingsController::_StopTimers(this);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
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
