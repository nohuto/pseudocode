/*
 * XREFs of ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z
 * Callers:
 *     ?CreateElement@CAccountWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z
 *     ??0AccountsSettingsButton@@QEAA@XZ
 *     ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 */

__int64 __fastcall AccountsSettingsButton::Create(
        _WORD *a1,
        const WCHAR *a2,
        __int64 a3,
        unsigned __int16 *a4,
        int a5,
        int a6,
        int a7,
        volatile signed __int32 *a8,
        int a9,
        __int64 a10,
        volatile signed __int32 *a11,
        __int64 a12,
        __int64 a13,
        struct DirectUI::Element *a14)
{
  struct DirectUI::Element *v18; // r14
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  AccountsSettingsButton *v22; // rax
  struct DirectUI::Element *v23; // rdi
  __int64 v24; // rdx
  int inited; // ebx
  __int64 v26; // rcx
  __int64 v27; // xmm1_8
  __int128 v29; // [rsp+60h] [rbp-38h] BYREF
  __int64 v30; // [rsp+70h] [rbp-28h]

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
  if ( v19 && *v19 || (v20 = *(_QWORD **)(a3 + 16)) != 0LL && (v21 = *(_QWORD **)(a3 + 8)) != 0LL && *v20 && *v21 )
  {
    v22 = (AccountsSettingsButton *)wil::details::heap_allocator::allocate(0x1E0uLL);
    v23 = v22;
    if ( v22 )
    {
      AccountsSettingsButton::AccountsSettingsButton(v22);
      inited = DirectUI::TouchButton::Initialize((__int64)v23, 11LL, 0LL, 0LL);
      v26 = (__int64)v23;
      if ( inited < 0 )
      {
        goto LABEL_17;
      }
      a14 = 0LL;
      inited = CDUIResourceManager::CreateElement(
                 (CDUIResourceManager *)g_AccountsSettingsDUIResourceManager,
                 L"accountsSettingsButton",
                 v23,
                 0LL,
                 0LL,
                 &a14);
      if ( inited >= 0 && a14 != v23 )
      {
        LOBYTE(v24) = 1;
        inited = -2147418113;
        DirectUI::Element::Destroy((__int64)a14, v24);
      }
      v26 = (__int64)v23;
      if ( inited < 0
        || (v27 = *(_QWORD *)(a3 + 16),
            v29 = *(_OWORD *)a3,
            v30 = v27,
            inited = AccountsSettingsButton::_InitItem(
                       (__int64)v23,
                       a1,
                       a2,
                       &v29,
                       a4,
                       a5,
                       a6,
                       a7,
                       a8,
                       a9,
                       a10,
                       a11,
                       v29),
            v26 = (__int64)v23,
            inited < 0) )
      {
LABEL_17:
        LOBYTE(v24) = 1;
        DirectUI::Element::Destroy(v26, v24);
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
  return (unsigned int)inited;
}
