/*
 * XREFs of ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z @ 0x180460D30
 * Callers:
 *     ?CreateElement@CAccountWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x1804678E0 (-CreateElement@CAccountWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z @ 0x180109CA4 (--$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801C8E14 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsSettingsButton@@@@YAJPEBGPEAVAccountsSettingsButton@@PEAVElement@DirectUI@@PEAK@Z @ 0x180460B00 (--$AccountsSettingsPane_ParserCreateSubstituteElement@VAccountsSettingsButton@@@@YAJPEBGPEAVAcco.c)
 *     ??0AccountsSettingsButton@@QEAA@XZ @ 0x180460B6C (--0AccountsSettingsButton@@QEAA@XZ.c)
 *     ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x180461294 (-_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_AC.c)
 */

__int64 __fastcall AccountsSettingsButton::Create(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 *a14)
{
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  AccountsSettingsButton *v21; // rax
  DirectUI::TouchButton *v22; // rbx
  int Substitute; // edi
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // xmm1_8
  __int128 v28; // [rsp+60h] [rbp-38h] BYREF
  __int64 v29; // [rsp+70h] [rbp-28h]

  if ( !g_bResLoaded )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
      (__int64)&g_spszError,
      (HINSTANCE)&_ImageBase,
      11407LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
      (__int64)&g_spszConnect,
      (HINSTANCE)&_ImageBase,
      11409LL);
    g_bResLoaded = 1;
  }
  v18 = *(_QWORD **)a3;
  *a14 = 0LL;
  if ( v18 && *v18
    || (v19 = (_QWORD *)*((_QWORD *)a3 + 2)) != 0LL && (v20 = (_QWORD *)*((_QWORD *)a3 + 1)) != 0LL && *v19 && *v20 )
  {
    v21 = (AccountsSettingsButton *)DirectUI::AccHAllocAndZero((DirectUI *)0x1D8);
    v22 = v21;
    if ( v21 )
      AccountsSettingsButton::AccountsSettingsButton(v21);
    if ( v22 )
    {
      Substitute = DirectUI::TouchButton::Initialize(v22, 0xBu, 0LL, 0LL);
      if ( Substitute >= 0 )
      {
        Substitute = AccountsSettingsPane_ParserCreateSubstituteElement<AccountsSettingsButton>(v24, v22, v25);
        if ( Substitute >= 0 )
        {
          v26 = *((_QWORD *)a3 + 2);
          v28 = *a3;
          v29 = v26;
          Substitute = ((__int64 (__fastcall *)(DirectUI::TouchButton *, __int64, __int64, __int128 *, __int64, int, int, int, __int64, int, __int64, __int64))AccountsSettingsButton::_InitItem)(
                         v22,
                         a1,
                         a2,
                         &v28,
                         a4,
                         a5,
                         a6,
                         a7,
                         a8,
                         a9,
                         a10,
                         a11);
          if ( Substitute >= 0 )
          {
            *a14 = element_cast<DirectUI::Element>((__int64)v22);
            v22 = 0LL;
          }
        }
      }
      if ( v22 )
        DirectUI::Element::Destroy(v22, 1);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Substitute;
}
