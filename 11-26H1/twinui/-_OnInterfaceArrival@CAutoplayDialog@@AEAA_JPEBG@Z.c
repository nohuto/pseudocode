/*
 * XREFs of ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x1800C96D0
 * Callers:
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x1801684F0 (-WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1800A7B00 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x1801628B0 (-AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z.c)
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z @ 0x180163D00 (-ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x1801699E0 (-_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 *     WPP_SF_S @ 0x18016A2EC (WPP_SF_S.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayDialog::_OnInterfaceArrival(CAutoplayDialog *this, const unsigned __int16 *a2)
{
  bool v4; // zf
  void *v5; // rdi
  int (__fastcall *v6)(LPVOID, struct IAutoplayHandlerList **); // rbx
  LPVOID v7; // rcx
  unsigned int i; // r14d
  struct IAutoplayHandlerList *v9; // rbx
  int (__fastcall *v10)(struct IAutoplayHandlerList *, _QWORD, __int64 *); // rdi
  int v11; // eax
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  PCWSTR psz1; // [rsp+38h] [rbp-8h] BYREF
  int v15; // [rsp+70h] [rbp+30h] BYREF
  struct IAutoplayHandlerList *v16; // [rsp+80h] [rbp+40h] BYREF
  __int64 v17; // [rsp+88h] [rbp+48h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 7), 24LL, &WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids);
  }
  if ( !*((_QWORD *)this + 55) )
  {
    ppv = 0LL;
    if ( CoCreateInstance(&CLSID_AutoplayDeviceHandler, 0LL, 3u, &GUID_a74de05b_c901_4506_a161_7f66e5f908f9, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, a2) >= 0 )
      {
        v4 = *((_DWORD *)this + 118) == 0;
        v16 = 0LL;
        if ( v4 )
        {
          v6 = *(int (__fastcall **)(LPVOID, struct IAutoplayHandlerList **))(*(_QWORD *)ppv + 120LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
          v7 = ppv;
        }
        else
        {
          v5 = (void *)*((_QWORD *)this + 51);
          v6 = *(int (__fastcall **)(LPVOID, struct IAutoplayHandlerList **))(*(_QWORD *)v5 + 136LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
          v7 = v5;
        }
        if ( v6(v7, &v16) >= 0 )
        {
          v15 = 0;
          (*(void (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v16 + 24LL))(v16, &v15);
          if ( v15 )
          {
            if ( *((_QWORD *)this + 3) && !*((_DWORD *)this + 118) )
              CAutoplayDialog::_TryAddRecommendedFromList(this, v16);
            (*(void (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v16 + 24LL))(v16, &v15);
            for ( i = 0; (int)i < v15; ++i )
            {
              v9 = v16;
              v17 = 0LL;
              v10 = *(int (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, __int64 *))(*(_QWORD *)v16 + 32LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
              if ( v10(v9, i, &v17) >= 0 )
              {
                psz1 = 0LL;
                if ( (*(int (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v17 + 32LL))(v17, &psz1) >= 0 )
                {
                  v11 = StrCmpW(psz1, L"MSTakeNoAction");
                  CAutoPlayHandlerChooser::AddHandler(this, v17, *((_DWORD *)this + 118) != 0 ? 2 : 4, v11 == 0);
                  CoTaskMemFree((LPVOID)psz1);
                }
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
            }
            CAutoPlayHandlerChooser::ShowBanner(this, 1);
            CAutoplayDialog::_TryShowUI(this);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return 1LL;
}
