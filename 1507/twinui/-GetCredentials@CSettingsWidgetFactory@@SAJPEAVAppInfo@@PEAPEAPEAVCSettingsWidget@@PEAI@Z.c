/*
 * XREFs of ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180467430
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x18046393C (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180061934 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     Template_zz @ 0x180062B00 (Template_zz.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x18046664C (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z @ 0x18046767C (-s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z.c)
 *     ?Clear@CIconCache@@QEAAXXZ @ 0x180467860 (-Clear@CIconCache@@QEAAXXZ.c)
 *     ?Initialize@CIconCache@@QEAAJI@Z @ 0x180468508 (-Initialize@CIconCache@@QEAAJI@Z.c)
 *     ?CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3PEAPEAVCSettingsWidget@@@Z @ 0x180468AE0 (-CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetCredentials(
        struct AppInfo *a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3)
{
  struct CSettingsWidget ***v4; // rdi
  int v6; // ebx
  struct CSettingsWidget **v7; // rsi
  unsigned int v8; // r14d
  __int64 v9; // rcx
  __int64 v10; // rcx
  const wchar_t **v11; // r15
  __int64 v12; // rdi
  void *v13; // rcx
  __int64 v15; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp-30h] BYREF
  _QWORD Parameter[4]; // [rsp+58h] [rbp-20h] BYREF
  void *v18; // [rsp+C0h] [rbp+48h] BYREF
  struct CSettingsWidget ***v19; // [rsp+C8h] [rbp+50h]
  LPVOID pv; // [rsp+D0h] [rbp+58h] BYREF
  void *v21; // [rsp+D8h] [rbp+60h] BYREF

  v19 = a2;
  *a2 = 0LL;
  v4 = a2;
  *a3 = 0;
  v6 = 0;
  v7 = 0LL;
  v8 = 0;
  if ( *((_DWORD *)a1 + 4) != 1 )
    goto LABEL_20;
  CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
    Parameter,
    *((const unsigned __int16 **)a1 + 22),
    0xBB8u);
  v9 = *((_QWORD *)a1 + 3);
  v15 = 0LL;
  v6 = QueryWindowService(v9, &IID_IImmersiveAccountsSettings, &GUID_0730455f_486d_4d6b_8ca4_c5f4c89b9f1a, &v15);
  if ( v6 >= 0 )
  {
    pv = 0LL;
    LODWORD(v18) = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *, void **))(*(_QWORD *)v15 + 64LL))(v15, &pv, &v18);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( v6 >= 0 )
    {
      v16[0] = 0LL;
      v16[1] = 0LL;
      v6 = CIconCache::Initialize((CIconCache *)v16, (unsigned int)v18);
      if ( v6 >= 0 )
      {
        v21 = 0LL;
        if ( is_mul_ok((unsigned int)v18, 8uLL) )
        {
          v6 = CTCoAllocPolicy::Alloc((void *)(unsigned int)v18, 1, 8LL * (unsigned int)v18, &v21);
          if ( v6 >= 0 && (v11 = (const wchar_t **)pv, v12 = 0LL, (_DWORD)v18) )
          {
            v7 = (struct CSettingsWidget **)v21;
            do
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                Template_zz(v10, &Accounts_GetCredentialCommands_Info, v11[5 * v12], v11[5 * v12 + 2]);
              if ( (int)CAccountItemWidget::CreateCredential(
                          a1,
                          v16,
                          (unsigned int)v12,
                          LODWORD(v11[5 * v12 + 4]),
                          v11[5 * v12],
                          v11[5 * v12 + 2],
                          &v21) >= 0 )
              {
                v10 = v8++;
                v7[v10] = (struct CSettingsWidget *)v21;
              }
              v12 = (unsigned int)(v12 + 1);
            }
            while ( (unsigned int)v12 < (unsigned int)v18 );
          }
          else
          {
            v7 = (struct CSettingsWidget **)v21;
          }
        }
        else
        {
          v6 = -2147024362;
        }
      }
      CIconCache::Clear((CIconCache *)v16);
    }
    CSettingsWidgetFactory::s_FreeAccountSettingMembers((struct tagACCOUNT_SETTING *)pv, (unsigned int)v18);
    v13 = pv;
    pv = 0LL;
    CoTaskMemFree(v13);
    v4 = v19;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  if ( v6 >= 0 )
  {
LABEL_20:
    *v4 = v7;
    *a3 = v8;
  }
  return (unsigned int)v6;
}
