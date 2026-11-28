/*
 * XREFs of ?_CreatePopupWindow@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@PEAPEAUIPopupWindow@@@Z @ 0x180251D90
 * Callers:
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x180252884 (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0_lambda_c32e551f784b1f43054f6a980ee0d325_@@QEAA@AEBQEAVCStorageLibraryUI@@AEBQ81@EAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z@Z @ 0x1800F0FC0 (--0_lambda_c32e551f784b1f43054f6a980ee0d325_@@QEAA@AEBQEAVCStorageLibraryUI@@AEBQ81@EAAJPEAUIMod.c)
 *     ??$Callback@UIPopupEventHandler@@V_lambda_f2555c64143496026443b692bcc58417_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@$$QEAV_lambda_f2555c64143496026443b692bcc58417_@@@Z @ 0x18011D01C (--$Callback@UIPopupEventHandler@@V_lambda_f2555c64143496026443b692bcc58417_@@@WRL@Microsoft@@YA-.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x180250918 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_CreatePopupWindow(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2,
        struct IPopupWindow **a3)
{
  unsigned int v6; // edi
  HRESULT v7; // ebx
  int v8; // ecx
  __int64 v9; // rdx
  int v10; // eax
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int ScaleFactorForPart; // edi
  __int64 v15; // rcx
  __int64 (__fastcall *v16)(struct IPopupWindow *, _QWORD); // rbx
  struct IPopupWindow *v17; // rcx
  __int128 v19; // [rsp+30h] [rbp-40h] BYREF
  __int128 v20; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v21[32]; // [rsp+50h] [rbp-20h] BYREF
  struct IPopupWindow *v22; // [rsp+B0h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+B8h] [rbp+48h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  v6 = 1;
  v7 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, 0LL);
    if ( v7 >= 0 )
    {
      v8 = *((_DWORD *)this + 6);
      v22 = 0LL;
      if ( v8 )
      {
        v11 = v8 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( v13 )
            {
              if ( v13 == 1 )
                v6 = 4;
            }
            else
            {
              v6 = 3;
            }
          }
          else
          {
            v6 = 2;
          }
        }
        v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, char *, _QWORD, struct IPopupWindow **))(*(_QWORD *)ppv + 48LL))(
                ppv,
                *((_QWORD *)this + 4),
                (char *)this + 40,
                v6,
                &v22);
      }
      else
      {
        v9 = *((_QWORD *)this + 4);
        *(_QWORD *)&v19 = *((_QWORD *)this + 5);
        v10 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int128 *, struct IPopupWindow **))(*(_QWORD *)ppv + 64LL))(
                ppv,
                v9,
                &v19,
                &v22);
      }
      v7 = v10;
      if ( v10 >= 0 )
      {
        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart();
        v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD))(*(_QWORD *)v22 + 232LL))(
               v22,
               (unsigned int)(int)(float)((float)(339 * ScaleFactorForPart) / 100.0));
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD))(*(_QWORD *)v22 + 224LL))(
                 v22,
                 (unsigned int)(int)(float)((float)(344 * ScaleFactorForPart) / 100.0));
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, char *))(*(_QWORD *)v22 + 32LL))(
                   v22,
                   (char *)this + 90);
            if ( v7 >= 0 )
            {
              DWORD2(v19) = 0;
              v15 = *(_QWORD *)v22;
              *(_QWORD *)&v19 = CLockScreenApplicationFlyout::_OnDismissCommand;
              v20 = v19;
              v16 = *(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD))(v15 + 168);
              *(_QWORD *)&v19 = this;
              _lambda_c32e551f784b1f43054f6a980ee0d325_::_lambda_c32e551f784b1f43054f6a980ee0d325_(
                (__int64)v21,
                &v19,
                &v20);
              Microsoft::WRL::Callback<IPopupEventHandler,_lambda_f2555c64143496026443b692bcc58417_>((volatile int **)&v19);
              v7 = v16(v22, v19);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
              if ( v7 >= 0 )
              {
                v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, struct DirectUI::Element *))(*(_QWORD *)v22
                                                                                                  + 352LL))(
                       v22,
                       a2);
                if ( v7 >= 0 )
                {
                  v17 = v22;
                  *a3 = v22;
                  (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v17 + 8LL))(v17);
                }
              }
            }
          }
        }
        (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v22 + 16LL))(v22);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
