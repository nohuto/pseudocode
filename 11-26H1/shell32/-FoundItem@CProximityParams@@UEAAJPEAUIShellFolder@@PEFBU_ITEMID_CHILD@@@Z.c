/*
 * XREFs of ?FoundItem@CProximityParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180351410
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPerceivedType@@YA?AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801E8A34 (-GetPerceivedType@@YA-AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?AddContentType@?$consume_WindowsUdk_UI_Shell_IAutoPlayManagerExtension@UIAutoPlayManagerExtension@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4AutoPlayContentTypes@Shell@UI@WindowsUdk@3@@Z @ 0x180350980 (-AddContentType@-$consume_WindowsUdk_UI_Shell_IAutoPlayManagerExtension@UIAutoPlayManagerExtensi.c)
 *     ?IsWinUIDialogOpen@CProximityParams@@AEAA_NXZ @ 0x1803528C4 (-IsWinUIDialogOpen@CProximityParams@@AEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ @ 0x180355C98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProximityParams::FoundItem(
        CProximityParams *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  __int64 v7; // rcx
  int PerceivedType; // eax
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // [rsp+48h] [rbp+20h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl) )
  {
    if ( !CProximityParams::IsWinUIDialogOpen(this) )
      return 2147500037LL;
  }
  else
  {
    v7 = *((_QWORD *)this + 2);
    if ( !v7 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 64LL))(v7) )
      return 2147500037LL;
  }
  PerceivedType = GetPerceivedType(a2, a3);
  switch ( PerceivedType )
  {
    case 2:
      v9 = 1024;
      goto LABEL_12;
    case 3:
      v9 = 512;
      goto LABEL_12;
    case 4:
      v9 = 2048;
LABEL_12:
      v10 = *((_DWORD *)this + 3);
      if ( (v10 & v9) == 0 )
      {
        *((_DWORD *)this + 3) = v9 | v10;
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl) )
        {
          if ( *((_QWORD *)this + 3) )
          {
            v11 = v9;
            winrt::impl::consume_WindowsUdk_UI_Shell_IAutoPlayManagerExtension<winrt::WindowsUdk::UI::Shell::IAutoPlayManagerExtension>::AddContentType(
              (__int64 *)this + 3,
              &v11);
          }
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 96LL))(*((_QWORD *)this + 2), v9);
        }
      }
      break;
  }
  return 0LL;
}
