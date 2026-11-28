/*
 * XREFs of ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1802EE840
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1802EA878 (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18006A8C8 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180089EDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009ECEC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     McTemplateU0zz_EventWriteTransfer @ 0x18016A13C (McTemplateU0zz_EventWriteTransfer.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1802ED94C (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z @ 0x1802EEA54 (-s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z.c)
 *     ?Clear@CIconCache@@QEAAXXZ @ 0x1802EEC54 (-Clear@CIconCache@@QEAAXXZ.c)
 *     ?Initialize@CIconCache@@QEAAJI@Z @ 0x1802EF9E8 (-Initialize@CIconCache@@QEAAJI@Z.c)
 *     ?CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3PEAPEAVCSettingsWidget@@@Z @ 0x1802F0064 (-CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetCredentials(
        struct AppInfo *a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3)
{
  unsigned int *v3; // rdi
  struct CSettingsWidget ***v4; // rsi
  bool v6; // zf
  int v7; // ebx
  struct CSettingsWidget **v8; // r14
  unsigned int v9; // r15d
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  struct tagACCOUNT_SETTING *v13; // r12
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // r9
  __int64 v18; // [rsp+20h] [rbp-49h]
  __int64 v19; // [rsp+28h] [rbp-41h]
  __int64 v20; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-21h] BYREF
  void *v22; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v23[2]; // [rsp+58h] [rbp-11h] BYREF
  _BYTE Parameter[88]; // [rsp+68h] [rbp-1h] BYREF
  unsigned int v25; // [rsp+D0h] [rbp+67h] BYREF
  struct CSettingsWidget ***v26; // [rsp+D8h] [rbp+6Fh]
  unsigned int *v27; // [rsp+E0h] [rbp+77h]
  struct tagACCOUNT_SETTING *v28; // [rsp+E8h] [rbp+7Fh] BYREF

  v27 = a3;
  v26 = a2;
  v3 = a3;
  *a2 = 0LL;
  v4 = a2;
  *a3 = 0;
  v6 = *((_DWORD *)a1 + 4) == 1;
  v7 = 0;
  v8 = 0LL;
  v22 = 0LL;
  v9 = 0;
  if ( !v6 )
    goto LABEL_19;
  CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
    Parameter,
    *((const unsigned __int16 **)a1 + 22),
    0xBB8u);
  v10 = *((_QWORD *)a1 + 3);
  v20 = 0LL;
  v7 = CoreQueryWindowService(v10, &IID_IImmersiveAccountsSettings, &GUID_82cfe484_6292_4c11_8260_b36817031c9b, &v20);
  if ( v7 >= 0 )
  {
    v28 = 0LL;
    v25 = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, struct tagACCOUNT_SETTING **, unsigned int *))(*(_QWORD *)v20 + 64LL))(
           v20,
           &v28,
           &v25);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( v7 >= 0 )
    {
      v23[0] = 0LL;
      v23[1] = 0LL;
      v7 = CIconCache::Initialize((CIconCache *)v23, v25);
      if ( v7 >= 0 )
      {
        v21 = 0LL;
        v7 = ULongLongMult(v25, 8uLL, &v21);
        if ( v7 >= 0 )
        {
          v12 = CTCoAllocPolicy::Alloc((void *)v11, 1, v21, &v22);
          v8 = (struct CSettingsWidget **)v22;
          v7 = v12;
        }
        if ( v7 >= 0 )
        {
          v13 = v28;
          v14 = 0LL;
          if ( v25 )
          {
            do
            {
              v15 = 40 * v14;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0zz_EventWriteTransfer(
                  v11,
                  &Accounts_GetCredentialCommands_Info,
                  *((const wchar_t **)v13 + 5 * v14),
                  *((const wchar_t **)v13 + 5 * v14 + 2));
              v16 = *(unsigned int *)((char *)v13 + v15 + 32);
              v19 = *(_QWORD *)((char *)v13 + v15 + 16);
              v18 = *(_QWORD *)((char *)v13 + v15);
              v22 = 0LL;
              if ( (int)CAccountItemWidget::CreateCredential(a1, v23, (unsigned int)v14, v16, v18, v19, &v22) >= 0 )
              {
                v11 = v9++;
                v8[v11] = (struct CSettingsWidget *)v22;
              }
              v14 = (unsigned int)(v14 + 1);
            }
            while ( (unsigned int)v14 < v25 );
            v4 = v26;
          }
          v3 = v27;
        }
      }
      CIconCache::Clear((CIconCache *)v23);
    }
    CSettingsWidgetFactory::s_FreeAccountSettingMembers(v28, v25);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v28);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  if ( v7 >= 0 )
  {
LABEL_19:
    *v4 = v8;
    *v3 = v9;
  }
  return (unsigned int)v7;
}
