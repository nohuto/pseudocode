/*
 * XREFs of ?CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z @ 0x1802CDB88
 * Callers:
 *     ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802CE920 (-Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BEBB0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1801EE164 (-_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDiscImageMountVerb::CheckSmartScreen(CDiscImageMountVerb *this, unsigned int a2)
{
  __int64 *v4; // rax
  const struct _GUID *v5; // r8
  int SelectedItem; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>(&v8);
  SelectedItem = CExecuteCommandBase::_GetSelectedItem(this, a2, v5, (void **)v4);
  if ( SelectedItem >= 0 )
    SelectedItem = CheckSmartScreenWithAltFile(
                     v8,
                     *((_QWORD *)this + 16),
                     *((_QWORD *)this + 1),
                     *((_QWORD *)this + 11));
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v8);
  return (unsigned int)SelectedItem;
}
