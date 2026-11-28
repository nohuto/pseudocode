/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180130224
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x180075518 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x18007975C (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x18012ED04 (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18012FE98 (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     SHStampIcon @ 0x18013324C (SHStampIcon.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x18016C428 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ?SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x180243570 (-SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z.c)
 *     ??1MessageBoxConfirmation@@QEAA@XZ @ 0x1804C1700 (--1MessageBoxConfirmation@@QEAA@XZ.c)
 *     _CStatusBarModuleInner::SetThemedViewIcon_::_1_::dtor$0 @ 0x1805CD3D9 (_CStatusBarModuleInner--SetThemedViewIcon_--_1_--dtor$0.c)
 *     _CIconListControl::_AddIconToList_::_1_::dtor$1 @ 0x1805CD474 (_CIconListControl--_AddIconToList_--_1_--dtor$1.c)
 *     _SyncProviderRecycleBinLinks::UpdateLocation_::_1_::dtor$3 @ 0x1805CF206 (_SyncProviderRecycleBinLinks--UpdateLocation_--_1_--dtor$3.c)
 *     _CProperTreeHost::SetupPinnedImageList_::_1_::dtor$2 @ 0x1805CF2CC (_CProperTreeHost--SetupPinnedImageList_--_1_--dtor$2.c)
 *     _CPinPropertyControl::EnsureImageList_::_1_::dtor$2 @ 0x1805CFC11 (_CPinPropertyControl--EnsureImageList_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>(
        HICON *a1)
{
  HICON v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return DestroyIcon(v1);
  return result;
}
