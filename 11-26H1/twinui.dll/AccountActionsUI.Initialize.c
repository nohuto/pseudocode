/*
 * XREFs of ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z
 * Callers:
 *     ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z
 * Callees:
 *     ??4?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@Windows@@@Z
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z
 *     ?_EnableActionButtons@AccountActionsUI@@AEAAJW4ACCOUNT_ACTION@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AccountActionsUI::Initialize(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        __int64 a4,
        int a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        char a8)
{
  __int64 result; // rax
  unsigned __int16 *v13; // rsi
  __int64 (__fastcall *v14)(__int64, _QWORD); // rbx
  unsigned int Color; // eax
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  HINSTANCE v17; // r9
  HINSTANCE v18; // r9
  __int64 v19; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 || !a4 )
  {
    return 2147942487LL;
  }
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (LPVOID *)(a1 + 224),
             (__int64)a6,
             (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
  if ( (int)result >= 0 )
  {
    v13 = a7;
    result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (LPVOID *)(a1 + 248),
               (__int64)a7,
               (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    if ( (int)result >= 0 )
    {
      *(_DWORD *)(a1 + 288) = a5;
      *(_DWORD *)(a1 + 220) = a3;
      Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)(a1 + 272), a2);
      Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::operator=((__int64 *)(a1 + 280), a4);
      v14 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a4 + 200LL);
      Color = CImmersiveColor::GetColor(0x159u);
      result = v14(a4, Color);
      if ( (int)result >= 0 )
      {
        result = *(unsigned int *)(a1 + 208);
        if ( (_DWORD)result == -2147024875 )
        {
          result = CDUIResourceManager::InitThread(
                     (__int64)g_AccountActionsDUIResourceManager,
                     *(_DWORD *)(a1 + 212),
                     *(_BYTE *)(a1 + 216) & 2);
          *(_DWORD *)(a1 + 208) = result;
        }
        if ( (int)result >= 0 )
        {
          result = RegisterPVLBehaviorFactory();
          if ( (int)result >= 0 )
          {
            result = DirectUI::Element::Initialize(a1, 0LL, 0LL, 0LL);
            if ( (int)result >= 0 )
            {
              ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_AccountActionsDUIResourceManager);
              if ( ParserForThread )
              {
                v19 = 0LL;
                result = DirectUI::DUIXmlParser::CreateElement(
                           (__int64)ParserForThread,
                           (__int64)L"main",
                           a1,
                           0LL,
                           0LL,
                           (__int64)&v19);
                if ( (int)result >= 0 )
                {
                  DUI_SetDescendentElementTextAndAccName((struct DirectUI::Element *)a1, L"eAccountProvider", a6, v17);
                  if ( v13 )
                  {
                    if ( *v13 )
                    {
                      DUI_SetDescendentElementTextAndAccName((struct DirectUI::Element *)a1, L"eAccountName", v13, v18);
                    }
                  }
                  return AccountActionsUI::_EnableActionButtons((struct DirectUI::Element **)a1, a8);
                }
              }
              else
              {
                return 2147500037LL;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
