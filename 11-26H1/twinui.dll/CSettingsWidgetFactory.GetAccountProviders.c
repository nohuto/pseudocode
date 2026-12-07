/*
 * XREFs of ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ
 * Callees:
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?Clear@CIconCache@@QEAAXXZ
 *     ?CreateAccountProvider@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG2PEAPEAVCSettingsWidget@@@Z
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?Initialize@CIconCache@@QEAAJI@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0z_EventWriteTransfer
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccountProviders(
        struct AppInfo *a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3,
        unsigned __int16 **a4)
{
  unsigned __int16 **v5; // rdi
  unsigned int *v6; // rsi
  struct CSettingsWidget ***v7; // r13
  int WindowService; // ebx
  struct CSettingsWidget *v9; // r14
  bool v10; // zf
  unsigned int v11; // r12d
  unsigned __int16 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, char **, unsigned int *, unsigned __int16 **); // rdi
  void *v16; // rcx
  int v17; // eax
  unsigned int v18; // esi
  char *i; // r13
  __int64 v20; // rdi
  const unsigned __int16 *v21; // r9
  __int64 v22; // rcx
  unsigned int v23; // esi
  char *v24; // rdi
  void *v25; // rcx
  unsigned __int16 *v27; // [rsp+28h] [rbp-59h]
  struct CSettingsWidget *v28; // [rsp+38h] [rbp-49h] BYREF
  char *v29; // [rsp+40h] [rbp-41h] BYREF
  __int64 v30; // [rsp+48h] [rbp-39h] BYREF
  unsigned __int16 *v31; // [rsp+50h] [rbp-31h] BYREF
  __int64 v32; // [rsp+58h] [rbp-29h]
  __int64 v33; // [rsp+60h] [rbp-21h]
  unsigned __int64 v34; // [rsp+68h] [rbp-19h] BYREF
  HLOCAL v35[2]; // [rsp+70h] [rbp-11h] BYREF
  _BYTE Parameter[88]; // [rsp+80h] [rbp-1h] BYREF
  unsigned int v37; // [rsp+E8h] [rbp+67h] BYREF
  struct CSettingsWidget ***v38; // [rsp+F0h] [rbp+6Fh]
  unsigned int *v39; // [rsp+F8h] [rbp+77h]
  unsigned __int16 **v40; // [rsp+100h] [rbp+7Fh]

  v40 = a4;
  v39 = a3;
  v38 = a2;
  v5 = a4;
  v6 = a3;
  *a2 = 0LL;
  v7 = a2;
  *a3 = 0;
  WindowService = 0;
  *a4 = 0LL;
  v9 = 0LL;
  v10 = *((_DWORD *)a1 + 4) == 1;
  v11 = 0;
  v28 = 0LL;
  v12 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  if ( !v10 )
  {
    goto LABEL_26;
  }
  CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
    Parameter,
    *((const unsigned __int16 **)a1 + 22),
    0xBB8u);
  v13 = *((_QWORD *)a1 + 3);
  v30 = 0LL;
  WindowService = CoreQueryWindowService(
                    v13,
                    (__int64)&IID_IImmersiveAccountsSettings,
                    (__int64)&GUID_82cfe484_6292_4c11_8260_b36817031c9b,
                    (__int64)&v30);
  if ( WindowService >= 0 )
  {
    v14 = v30;
    v29 = 0LL;
    v37 = 0;
    v15 = *(__int64 (__fastcall **)(__int64, char **, unsigned int *, unsigned __int16 **))(*(_QWORD *)v30 + 40LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    v32 = -1LL;
    v33 = -1LL;
    WindowService = v15(v14, &v29, &v37, &v31);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( WindowService >= 0 )
    {
      v35[0] = 0LL;
      v35[1] = 0LL;
      WindowService = CIconCache::Initialize(v35, v37);
      if ( WindowService >= 0 )
      {
        v34 = 0LL;
        WindowService = ULongLongMult(v37, 8uLL, &v34);
        if ( WindowService >= 0 )
        {
          v17 = CTCoAllocPolicy::Alloc(v16, 1, v34, (void **)&v28);
          v9 = v28;
          WindowService = v17;
        }
        if ( WindowService >= 0 )
        {
          v18 = 0;
          for ( i = v29; v18 < v37; ++v18 )
          {
            v20 = 16LL * v18;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            {
              McTemplateU0z_EventWriteTransfer(
                &MICROSOFT_TWINUI_PUBLISHER_Context,
                &Accounts_GetProviderCommands_Info,
                *(const wchar_t **)&i[v20]);
            }
            v21 = *(const unsigned __int16 **)&i[v20];
            v27 = *(unsigned __int16 **)&i[v20 + 8];
            v28 = 0LL;
            if ( (int)CAccountItemWidget::CreateAccountProvider(a1, (struct CIconCache *)v35, v18, v21, v27, &v28) >= 0 )
            {
              v22 = v11++;
              *((_QWORD *)v9 + v22) = v28;
            }
          }
          v7 = v38;
        }
      }
      CIconCache::Clear(v35);
    }
    v23 = v37;
    if ( v37 )
    {
      v24 = &v29[16 * v37];
      do
      {
        v24 -= 16;
        --v23;
        if ( *(_QWORD *)v24 )
        {
          CoTaskMemFree(*(LPVOID *)v24);
        }
        v25 = (void *)*((_QWORD *)v24 + 1);
        if ( v25 )
        {
          CoTaskMemFree(v25);
        }
      }
      while ( v23 );
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v29);
    v5 = v40;
    v6 = v39;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  if ( WindowService >= 0 )
  {
    v12 = v31;
LABEL_26:
    *v7 = (struct CSettingsWidget **)v9;
    *v6 = v11;
    *v5 = v12;
    v31 = 0LL;
    v33 = 0LL;
    v32 = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
  return (unsigned int)WindowService;
}
