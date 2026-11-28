/*
 * XREFs of ?_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z @ 0x18030BA74
 * Callers:
 *     ?CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x18030AC5C (-CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1800A6F58 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1800AED08 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801AFF74 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x1802F5354 (-SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z.c)
 */

__int64 __fastcall QuickLinkTile::_InitUI(
        QuickLinkTile *this,
        const struct QUICK_LINK_INFO_PRIV *a2,
        struct IShellTaskScheduler *a3)
{
  __int64 *v6; // rax
  signed int v7; // ebx
  unsigned int v8; // eax
  PCWSTR v9; // r9
  __int64 v10; // r8
  struct IShellItem2 *v12; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v13[3]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF

  v12 = 0LL;
  v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v12);
  v7 = SHCreateItemFromParsingName(*((PCWSTR *)a2 + 2), 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v6);
  if ( v7 >= 0 )
  {
    v7 = SetTileIconAsync(this, (struct IShellItem *)v12, a3);
    if ( v7 >= 0 )
    {
      v7 = DUI_SetDescendentElementText(this, L"eTitle", *(const unsigned __int16 **)a2, 0LL);
      if ( v7 >= 0 )
      {
        v7 = DUI_SetDescendentElementText(this, L"eDescription", *((const unsigned __int16 **)a2 + 1), 0LL);
        if ( v7 >= 0 )
        {
          v8 = LoadStringW((HINSTANCE)&_ImageBase, 0xAA0u, Buffer, 260) - 1;
          v7 = v8 > 0x103 ? 0x8007007A : 0;
          if ( v8 <= 0x103 )
          {
            v9 = *(PCWSTR *)a2;
            v10 = *((_QWORD *)a2 + 1);
            memset(v13, 0, sizeof(v13));
            v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                   (__int64)v13,
                   Buffer,
                   v10,
                   v9);
            if ( v7 >= 0 )
              v7 = DUI_SetElementStringProperty(this, DirectUI::Element::AccNameProp, v13[0], 0LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v7;
}
