/*
 * XREFs of ?OnMessage@CApplicationManager@@UEAA_JI_K_JPEA_N@Z
 * Callers:
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SwitchToDesktopViaSendMessage@@@details@wil@@QEAA_NXZ
 *     ?RemoveOperation@CDelayIAMOperations@@QEAAPEAVCOperation@1@K@Z
 *     ?SwitchToDesktop@CApplicationManager@@UEAAJPEBUtagPOINT@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CApplicationManager::OnMessage(CDelayIAMOperations **this, int a2, int a3, int a4, bool *a5)
{
  __int64 *v5; // rbx
  bool v10; // di
  struct CDelayIAMOperations::COperation *v11; // rax
  struct CDelayIAMOperations::COperation *v12; // r15
  struct CDelayIAMOperations::COperation *v13; // r15
  __int64 v15; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  v10 = 0;
  if ( a2 == 1025 )
  {
    v10 = 1;
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v11 = CDelayIAMOperations::RemoveOperation(this[75], a4);
    v12 = v11;
    if ( v11 )
    {
      (*(void (__fastcall **)(struct CDelayIAMOperations::COperation *))(*(_QWORD *)v11 + 8LL))(v11);
      (**(void (__fastcall ***)(struct CDelayIAMOperations::COperation *, __int64))v12)(v12, 1LL);
    }
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  }
  else if ( a2 == 1026 )
  {
    v10 = 1;
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v13 = CDelayIAMOperations::RemoveOperation(this[75], a4);
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    if ( v13 )
    {
      (*(void (__fastcall **)(struct CDelayIAMOperations::COperation *))(*(_QWORD *)v13 + 8LL))(v13);
      (**(void (__fastcall ***)(struct CDelayIAMOperations::COperation *, __int64))v13)(v13, 1LL);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SwitchToDesktopViaSendMessage>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SwitchToDesktopViaSendMessage>::GetImpl'::`2'::impl)
    && !v10
    && a2 == 1027 )
  {
    v10 = 1;
    if ( HIWORD(a4) )
    {
      v5 = &v15;
      LODWORD(v15) = (__int16)a3;
      HIDWORD(v15) = SHIWORD(a3);
    }
    else
    {
      v15 = 0LL;
    }
    CApplicationManager::SwitchToDesktop((__int64)(this - 6), (__int64)v5, (unsigned __int16)a4);
  }
  *a5 = v10;
  return 0LL;
}
