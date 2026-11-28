/*
 * XREFs of ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1802EE3B4
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1802EA878 (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18006A8C8 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180089EDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009ECEC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     McTemplateU0zz_EventWriteTransfer @ 0x18016A13C (McTemplateU0zz_EventWriteTransfer.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1802ED94C (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z @ 0x1802EEA54 (-s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z.c)
 *     ?Clear@CIconCache@@QEAAXXZ @ 0x1802EEC54 (-Clear@CIconCache@@QEAAXXZ.c)
 *     ?Initialize@CIconCache@@QEAAJI@Z @ 0x1802EF9E8 (-Initialize@CIconCache@@QEAAJI@Z.c)
 *     ?CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@PEAPEAVCSettingsWidget@@@Z @ 0x1802EFDF8 (-CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4A.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccounts(
        struct AppInfo *a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3,
        unsigned __int16 **a4)
{
  unsigned __int16 **v5; // rdi
  unsigned int *v6; // rsi
  struct CSettingsWidget ***v7; // r12
  int v8; // ebx
  struct CSettingsWidget **v9; // r14
  bool v10; // zf
  unsigned int v11; // r15d
  unsigned __int16 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, struct tagACCOUNT_SETTING **, unsigned int *, unsigned __int16 **); // rdi
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // esi
  struct tagACCOUNT_SETTING *i; // r12
  __int64 v20; // rdi
  __int64 v21; // r9
  __int64 v23; // [rsp+28h] [rbp-79h]
  __int64 v24; // [rsp+30h] [rbp-71h]
  int v25; // [rsp+38h] [rbp-69h]
  int v26; // [rsp+40h] [rbp-61h]
  void *v27; // [rsp+58h] [rbp-49h] BYREF
  struct tagACCOUNT_SETTING *v28; // [rsp+60h] [rbp-41h] BYREF
  __int64 v29; // [rsp+68h] [rbp-39h] BYREF
  unsigned __int16 *v30; // [rsp+70h] [rbp-31h] BYREF
  __int64 v31; // [rsp+78h] [rbp-29h]
  __int64 v32; // [rsp+80h] [rbp-21h]
  unsigned __int64 v33; // [rsp+88h] [rbp-19h] BYREF
  _QWORD v34[2]; // [rsp+90h] [rbp-11h] BYREF
  _BYTE Parameter[88]; // [rsp+A0h] [rbp-1h] BYREF
  unsigned int v36; // [rsp+108h] [rbp+67h] BYREF
  struct CSettingsWidget ***v37; // [rsp+110h] [rbp+6Fh]
  unsigned int *v38; // [rsp+118h] [rbp+77h]
  unsigned __int16 **v39; // [rsp+120h] [rbp+7Fh]

  v39 = a4;
  v38 = a3;
  v37 = a2;
  v5 = a4;
  v6 = a3;
  *a2 = 0LL;
  v7 = a2;
  *a3 = 0;
  v8 = 0;
  *a4 = 0LL;
  v9 = 0LL;
  v10 = *((_DWORD *)a1 + 4) == 1;
  v11 = 0;
  v27 = 0LL;
  v12 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  if ( !v10 )
    goto LABEL_19;
  CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
    Parameter,
    *((const unsigned __int16 **)a1 + 22),
    0xBB8u);
  v13 = *((_QWORD *)a1 + 3);
  v29 = 0LL;
  v8 = CoreQueryWindowService(v13, &IID_IImmersiveAccountsSettings, &GUID_82cfe484_6292_4c11_8260_b36817031c9b, &v29);
  if ( v8 >= 0 )
  {
    v14 = v29;
    v28 = 0LL;
    v36 = 0;
    v15 = *(__int64 (__fastcall **)(__int64, struct tagACCOUNT_SETTING **, unsigned int *, unsigned __int16 **))(*(_QWORD *)v29 + 56LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    v31 = -1LL;
    v32 = -1LL;
    v8 = v15(v14, &v28, &v36, &v30);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( v8 >= 0 )
    {
      v34[0] = 0LL;
      v34[1] = 0LL;
      v8 = CIconCache::Initialize((CIconCache *)v34, v36);
      if ( v8 >= 0 )
      {
        v33 = 0LL;
        v8 = ULongLongMult(v36, 8uLL, &v33);
        if ( v8 >= 0 )
        {
          v17 = CTCoAllocPolicy::Alloc((void *)v16, 1, v33, &v27);
          v9 = (struct CSettingsWidget **)v27;
          v8 = v17;
        }
        if ( v8 >= 0 )
        {
          v18 = 0;
          for ( i = v28; v18 < v36; ++v18 )
          {
            v20 = 40LL * v18;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0zz_EventWriteTransfer(
                v16,
                &Accounts_GetAccountCommands_Info,
                *(const wchar_t **)((char *)i + v20),
                *(const wchar_t **)((char *)i + v20 + 16));
            v21 = *(_QWORD *)((char *)i + v20);
            v26 = *(_DWORD *)((char *)i + v20 + 28);
            v25 = *(_DWORD *)((char *)i + v20 + 24);
            v24 = *(_QWORD *)((char *)i + v20 + 16);
            v23 = *(_QWORD *)((char *)i + v20 + 8);
            v27 = 0LL;
            if ( (int)CAccountItemWidget::CreateAccount(a1, v34, v18, v21, v23, v24, v25, v26, &v27) >= 0 )
            {
              v16 = v11++;
              v9[v16] = (struct CSettingsWidget *)v27;
            }
          }
          v7 = v37;
          v6 = v38;
        }
      }
      CIconCache::Clear((CIconCache *)v34);
    }
    CSettingsWidgetFactory::s_FreeAccountSettingMembers(v28, v36);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v28);
    v5 = v39;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  if ( v8 >= 0 )
  {
    v12 = v30;
LABEL_19:
    *v7 = v9;
    *v6 = v11;
    *v5 = v12;
    v30 = 0LL;
    v32 = 0LL;
    v31 = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  return (unsigned int)v8;
}
