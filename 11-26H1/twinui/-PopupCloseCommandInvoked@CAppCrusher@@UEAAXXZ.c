/*
 * XREFs of ?PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ @ 0x180140CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x180028B0C (-_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z.c)
 *     ?_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180087AAC (-_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatc.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CAppCrusher::PopupCloseCommandInvoked(CAppCrusher *this)
{
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 3),
         &stru_180430218,
         &GUID_775b7e14_1c27_4d58_93ed_c37ef70caba8,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, *((_QWORD *)this + 27), 2LL);
    CAppCrusher::_PerformPostTerminationTasks(
      (IUnknown **)this - 1,
      *((int (__fastcall ****)(struct IImmersiveApplication *, GUID *, __int64 *))this + 27),
      0LL);
  }
  CAppCrusher::_ProcessAppClosing((CAppCrusher *)((char *)this - 8), (CAppCrusher *)((char *)this + 216));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
}
