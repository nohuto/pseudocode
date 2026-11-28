/*
 * XREFs of ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z @ 0x1802EB730
 * Callers:
 *     ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z @ 0x1802EB558 (-Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_AC.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1800FFE24 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1801045FC (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801BF5EC (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ??4?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A4C44 (--4-$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x1802E5980 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_EnableActionButtons@AccountActionsUI@@AEAAJW4ACCOUNT_ACTION@@@Z @ 0x1802EC134 (-_EnableActionButtons@AccountActionsUI@@AEAAJW4ACCOUNT_ACTION@@@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180378CB4 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall AccountActionsUI::Initialize(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        __int64 a4,
        int a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned int a8)
{
  int result; // eax
  unsigned __int16 *v13; // rsi
  __int64 (__fastcall *v14)(__int64, _QWORD); // rbx
  unsigned int Color; // eax
  DirectUI::DUIXmlParser *ParserForThread; // rax
  HINSTANCE v17; // r9
  HINSTANCE v18; // r9
  struct DirectUI::Element *v19; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 || !a4 )
    return -2147024809;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             a1 + 224,
             (__int64)a6,
             0xFFFFFFFFFFFFFFFFuLL);
  if ( result >= 0 )
  {
    v13 = a7;
    result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               a1 + 248,
               (__int64)a7,
               0xFFFFFFFFFFFFFFFFuLL);
    if ( result >= 0 )
    {
      *(_DWORD *)(a1 + 288) = a5;
      *(_DWORD *)(a1 + 220) = a3;
      Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)(a1 + 272), a2);
      Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::operator=((__int64 *)(a1 + 280), a4);
      v14 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a4 + 200LL);
      Color = CImmersiveColor::GetColor(0x159u);
      result = v14(a4, Color);
      if ( result >= 0 )
      {
        result = *(_DWORD *)(a1 + 208);
        if ( result == -2147024875 )
        {
          result = CDUIResourceManager::InitThread((__int64)g_AccountActionsDUIResourceManager, *(_DWORD *)(a1 + 212));
          *(_DWORD *)(a1 + 208) = result;
        }
        if ( result >= 0 )
        {
          result = RegisterPVLBehaviorFactory();
          if ( result >= 0 )
          {
            result = DirectUI::Element::Initialize((DirectUI::Element *)a1, 0, 0LL, 0LL);
            if ( result >= 0 )
            {
              ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_AccountActionsDUIResourceManager);
              if ( ParserForThread )
              {
                v19 = 0LL;
                result = DirectUI::DUIXmlParser::CreateElement(
                           ParserForThread,
                           L"main",
                           (struct DirectUI::Element *)a1,
                           0LL,
                           0LL,
                           &v19);
                if ( result >= 0 )
                {
                  DUI_SetDescendentElementTextAndAccName((struct DirectUI::Element *)a1, L"eAccountProvider", a6, v17);
                  if ( v13 )
                  {
                    if ( *v13 )
                      DUI_SetDescendentElementTextAndAccName((struct DirectUI::Element *)a1, L"eAccountName", v13, v18);
                  }
                  return AccountActionsUI::_EnableActionButtons(a1, a8);
                }
              }
              else
              {
                return -2147467259;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
