/*
 * XREFs of ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z
 * Callers:
 *     ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??0AccountActionsUI@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateSettingsPopup
 */

__int64 __fastcall AccountActionsUI::Create(
        volatile signed __int32 *a1,
        int a2,
        __int64 a3,
        int a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        char a7,
        __int64 *a8)
{
  __int64 *v8; // r14
  int v13; // esi
  AccountActionsUI *v14; // rax
  __int64 v15; // rdi
  __int64 *v16; // rbx
  __int64 v18[4]; // [rsp+40h] [rbp-38h] BYREF

  v8 = a8;
  *a8 = 0LL;
  if ( a1 )
  {
    memset(v18, 0, 24);
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
            (__int64)v18,
            (HINSTANCE)&_ImageBase,
            11452LL);
    if ( v13 >= 0 )
    {
      a8 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a8);
      if ( (int)CreateSettingsPopup(v18[0], a3, (_EVENT_DATA_DESCRIPTOR *)&a8) >= 0 )
      {
        v14 = (AccountActionsUI *)wil::details::heap_allocator::allocate(0x160uLL);
        v15 = (__int64)v14;
        if ( v14 )
        {
          AccountActionsUI::AccountActionsUI(v14);
          v16 = a8;
          if ( (int)AccountActionsUI::Initialize(v15, a1, a2, (__int64)a8, a4, a5, a6, a7) < 0
            || (*(int (__fastcall **)(__int64 *, __int64))(*v16 + 352))(v16, v15) < 0 )
          {
            DirectUI::Element::Destroy(v15, 0LL);
          }
          else
          {
            *v8 = v15;
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a8);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v13;
}
