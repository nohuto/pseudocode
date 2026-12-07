/*
 * XREFs of ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z
 *     ??1?$CAutoMemPtr@VCActivationErrorPopup@@@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?IsAppExecutionRestrictedToStore@@YA_NXZ
 *     ?IsCodeIntegrityError@@YA_NJ@Z
 *     ?IsNightsWatchUIEnabled@@YA_NXZ
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 *     _CheckActivationErrorPopupRemediationActionAvailable
 *     _GetActivationError
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CActivationErrorPopupHost::MaybeShowIfCriticalError(
        __int64 a1,
        int a2,
        int a3,
        WCHAR *a4,
        int a5,
        enum ACTIVATIONERROR_DISMISS_METHOD *a6)
{
  int v8; // ebx
  enum ACTIVATIONERROR_DISMISS_METHOD *v9; // rsi
  int v10; // r14d
  int ActivationError; // ebx
  __int64 v12; // r8
  __int64 v13; // r9
  enum ACTIVATIONERROR_DISMISS_METHOD *v14; // rax
  __int64 v16; // [rsp+20h] [rbp-28h]

  v8 = a2;
  v9 = a6;
  *(_DWORD *)a6 = 0;
  if ( IsCodeIntegrityError(a2) && IsAppExecutionRestrictedToStore() && !IsNightsWatchUIEnabled() )
  {
    v8 &= ~0x80000000;
  }
  v10 = CheckActivationErrorPopupRemediationActionAvailable(v8, a3, a4);
  a6 = 0LL;
  ActivationError = GetActivationError(v10, a3, a4, &a6);
  if ( ActivationError >= 0 )
  {
    LOBYTE(v16) = 1;
    LOBYTE(v13) = 1;
    LOBYTE(v12) = 1;
    ActivationError = InitProcessPriv(14LL, (__int64)&_ImageBase, v12, v13, v16);
    if ( ActivationError >= 0 )
    {
      ActivationError = CDUIResourceManager::InitThread((__int64)g_resmgrActivationErrorPopupDUI, 0x10002u, 0);
      if ( ActivationError >= 0 )
      {
        v14 = (enum ACTIVATIONERROR_DISMISS_METHOD *)operator new(120LL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v14 )
        {
          v14 = (enum ACTIVATIONERROR_DISMISS_METHOD *)CActivationErrorPopup::CActivationErrorPopup(
                                                         (__int64)v14,
                                                         (__int64)a6,
                                                         a5,
                                                         v10);
        }
        a6 = v14;
        if ( v14 )
        {
          ActivationError = CActivationErrorPopup::CreateAndShowModal(v14, a4, v9);
        }
        else
        {
          ActivationError = -2147024882;
        }
        CDUIResourceManager::UninitThread(g_resmgrActivationErrorPopupDUI);
        CAutoMemPtr<CActivationErrorPopup>::~CAutoMemPtr<CActivationErrorPopup>(&a6);
      }
      UnInitProcessPriv((__int64)&_ImageBase);
    }
  }
  return (unsigned int)ActivationError;
}
