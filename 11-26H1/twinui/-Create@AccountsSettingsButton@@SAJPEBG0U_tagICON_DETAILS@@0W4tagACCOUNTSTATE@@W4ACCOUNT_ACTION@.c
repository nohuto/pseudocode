/*
 * XREFs of ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z @ 0x1802E86F4
 * Callers:
 *     ?CreateElement@CAccountWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x1802EED00 (-CreateElement@CAccountWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1800C4518 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801244B0 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x1802518BC (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 *     ??0AccountsSettingsButton@@QEAA@XZ @ 0x1802E8464 (--0AccountsSettingsButton@@QEAA@XZ.c)
 *     ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x1802E8D68 (-_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_AC.c)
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
        struct DirectUI::Element *a14)
{
  struct DirectUI::Element *v18; // r14
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  AccountsSettingsButton *v22; // rax
  DirectUI::TouchButton *v23; // rdi
  int v24; // ebx
  DirectUI::Element *v25; // rcx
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
  v18 = a14;
  v19 = *(_QWORD **)a3;
  *(_QWORD *)a14 = 0LL;
  if ( v19 && *v19
    || (v20 = (_QWORD *)*((_QWORD *)a3 + 2)) != 0LL && (v21 = (_QWORD *)*((_QWORD *)a3 + 1)) != 0LL && *v20 && *v21 )
  {
    v22 = (AccountsSettingsButton *)wil::details::heap_allocator::allocate(0x1E0uLL);
    v23 = v22;
    if ( v22 )
    {
      AccountsSettingsButton::AccountsSettingsButton(v22);
      v24 = DirectUI::TouchButton::Initialize(v23, 0xBu, 0LL, 0LL);
      v25 = v23;
      if ( v24 < 0 )
        goto LABEL_17;
      a14 = 0LL;
      v24 = CDUIResourceManager::CreateElement(
              (CDUIResourceManager *)g_AccountsSettingsDUIResourceManager,
              L"accountsSettingsButton",
              v23,
              0LL,
              0LL,
              &a14);
      if ( v24 >= 0 && a14 != v23 )
      {
        v24 = -2147418113;
        DirectUI::Element::Destroy(a14, 1);
      }
      v25 = v23;
      if ( v24 < 0
        || (v26 = *((_QWORD *)a3 + 2),
            v28 = *a3,
            v29 = v26,
            v24 = ((__int64 (__fastcall *)(DirectUI::TouchButton *, __int64, __int64, __int128 *, __int64, int, int, int, __int64, int, __int64, __int64))AccountsSettingsButton::_InitItem)(
                    v23,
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
                    a11),
            v25 = v23,
            v24 < 0) )
      {
LABEL_17:
        DirectUI::Element::Destroy(v25, 1);
      }
      else
      {
        *(_QWORD *)v18 = element_cast<FlowUIBase>((__int64)v23);
      }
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
  return (unsigned int)v24;
}
