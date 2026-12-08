/*
 * XREFs of ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z
 * Callers:
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z
 * Callees:
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_S
 */

__int64 __fastcall CAutoplayDialog::_OnInterfaceArrival(CAutoplayDialog *this, const unsigned __int16 *a2)
{
  bool v4; // zf
  void *v5; // rdi
  int (__fastcall *v6)(LPVOID, struct IAutoplayHandlerList **); // rbx
  LPVOID v7; // rcx
  unsigned int i; // r14d
  struct IAutoplayHandlerList *v9; // rbx
  int (__fastcall *v10)(struct IAutoplayHandlerList *, _QWORD, struct IAutoplayHandler **); // rdi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  PCWSTR psz1; // [rsp+38h] [rbp-8h] BYREF
  int v18; // [rsp+70h] [rbp+30h] BYREF
  struct IAutoplayHandlerList *v19; // [rsp+80h] [rbp+40h] BYREF
  struct IAutoplayHandler *v20; // [rsp+88h] [rbp+48h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[1].Level >= 4u )
  {
    WPP_SF_S(WPP_GLOBAL_Control[1].Logger, 0x18u, (__int64)&WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids, a2);
  }
  if ( !*((_QWORD *)this + 55) )
  {
    ppv = 0LL;
    if ( CoCreateInstance(&CLSID_AutoplayDeviceHandler, 0LL, 3u, &GUID_a74de05b_c901_4506_a161_7f66e5f908f9, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, a2) >= 0 )
      {
        v4 = *((_DWORD *)this + 118) == 0;
        v19 = 0LL;
        if ( v4 )
        {
          v6 = *(int (__fastcall **)(LPVOID, struct IAutoplayHandlerList **))(*(_QWORD *)ppv + 120LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
          v7 = ppv;
        }
        else
        {
          v5 = (void *)*((_QWORD *)this + 51);
          v6 = *(int (__fastcall **)(LPVOID, struct IAutoplayHandlerList **))(*(_QWORD *)v5 + 136LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
          v7 = v5;
        }
        if ( v6(v7, &v19) >= 0 )
        {
          v18 = 0;
          (*(void (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v19 + 24LL))(v19, &v18);
          if ( v18 )
          {
            if ( *((_QWORD *)this + 3) && !*((_DWORD *)this + 118) )
            {
              CAutoplayDialog::_TryAddRecommendedFromList(this, v19);
            }
            (*(void (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v19 + 24LL))(v19, &v18);
            for ( i = 0; (int)i < v18; ++i )
            {
              v9 = v19;
              v20 = 0LL;
              v10 = *(int (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, struct IAutoplayHandler **))(*(_QWORD *)v19 + 32LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
              if ( v10(v9, i, &v20) >= 0 )
              {
                psz1 = 0LL;
                if ( (*(int (__fastcall **)(struct IAutoplayHandler *, PCWSTR *))(*(_QWORD *)v20 + 32LL))(v20, &psz1) >= 0 )
                {
                  v11 = StrCmpW(psz1, L"MSTakeNoAction");
                  CAutoPlayHandlerChooser::AddHandler(
                    (__int64)this,
                    v20,
                    *((_DWORD *)this + 118) != 0 ? 2 : 4,
                    v11 == 0);
                  CoTaskMemFree((LPVOID)psz1);
                }
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
            }
            CAutoPlayHandlerChooser::ShowBanner(this, 1);
            CAutoplayDialog::_TryShowUI(this, v12, v13, v14);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return 1LL;
}
