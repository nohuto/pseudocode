/*
 * XREFs of ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1801C8EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@@Z @ 0x1801C86F0 (--0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@@Z.c)
 *     ??_GCActivationErrorPopup@@QEAAPEAXI@Z @ 0x1801C8B5C (--_GCActivationErrorPopup@@QEAAPEAXI@Z.c)
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1801C8C7C (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     _CheckActivationErrorPopupRemediationActionAvailable @ 0x1801C9614 (_CheckActivationErrorPopupRemediationActionAvailable.c)
 *     _GetActivationError @ 0x1801C99BC (_GetActivationError.c)
 *     WPP_SF_dSL @ 0x1801CA710 (WPP_SF_dSL.c)
 */

__int64 __fastcall CActivationErrorPopupHost::MaybeShowIfCriticalError(
        CActivationErrorPopupHost *this,
        unsigned int a2,
        unsigned int a3,
        const WCHAR *a4,
        enum ACTIVATIONERROR_DISMISS_METHOD *a5)
{
  enum ACTIVATIONERROR_DISMISS_METHOD *v5; // r14
  __int64 v8; // rbp
  int ActivationError; // ebx
  __int64 v10; // r8
  CActivationErrorPopup *v11; // rax
  CActivationErrorPopup *v12; // rdi

  v5 = a5;
  *(_DWORD *)a5 = 0;
  v8 = (unsigned int)CheckActivationErrorPopupRemediationActionAvailable(a2, a3, a4);
  ActivationError = GetActivationError(v8, a3, a4, &a5);
  if ( ActivationError < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 148) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 145) >= 4u )
    {
      WPP_SF_dSL(
        *((_QWORD *)WPP_GLOBAL_Control + 17),
        14,
        (unsigned int)&WPP_5681b70758ea711c7f6c8d1897d381d0_Traceguids,
        v8,
        (__int64)a4,
        a3);
    }
  }
  else
  {
    LOBYTE(v10) = 1;
    ActivationError = InitProcessPriv(14LL, &_ImageBase, v10);
    if ( ActivationError >= 0 )
    {
      ActivationError = CDUIResourceManager::InitThread((__int64)g_resmgrActivationErrorPopupDUI, 0x10002u);
      if ( ActivationError >= 0 )
      {
        v11 = (CActivationErrorPopup *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v11 )
          v12 = CActivationErrorPopup::CActivationErrorPopup(v11, a5);
        else
          v12 = 0LL;
        if ( v12 )
          ActivationError = CActivationErrorPopup::CreateAndShowModal(v12, a4, v5);
        else
          ActivationError = -2147024882;
        CDUIResourceManager::UninitThread(g_resmgrActivationErrorPopupDUI);
        if ( v12 )
          CActivationErrorPopup::`scalar deleting destructor'(v12);
      }
      UnInitProcessPriv(&_ImageBase);
    }
  }
  return (unsigned int)ActivationError;
}
