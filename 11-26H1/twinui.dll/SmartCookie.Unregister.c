/*
 * XREFs of ?Unregister@SmartCookie@@QEAAJXZ
 * Callers:
 *     ??1CGlobalRudeWindowManager@@UEAA@XZ
 *     ??1SmartCookie@@QEAA@XZ
 *     ?Cleanup@CSharePickerExperienceManager@@AEAAXXZ
 *     ?CleanupStaleRegistrationsForCurrentLaunch@CSharePickerExperienceManager@@AEAAXXZ
 *     ?Close@CInputDialExperienceManager@@UEAAJXZ
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ
 *     ?Unregister@FullscreenEventListener@@QEAAJXZ
 *     ?UnsubscribeFromServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UpdateCompactOverlayPresence@CompactOverlayManager@@UEAAJH@Z
 * Callees:
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     ??4?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SmartCookie::Unregister(SmartCookie *this)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+8h] BYREF
  char v9; // [rsp+48h] [rbp+10h] BYREF

  if ( !*((_DWORD *)this + 30) )
  {
    return 2147947423LL;
  }
  v2 = *(_QWORD *)_lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                    (_lambda_aec159daf75c9a566e43618f77172940_ *)&v9,
                    this);
  v8 = *(_DWORD *)(v3 + 120);
  v4 = *(_QWORD *)(v3 + 112);
  if ( !v4 )
  {
    __fastfail(7u);
  }
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 32LL))(v4, &v8);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      59LL,
      (__int64)"shell\\inc\\SmartCookie.h",
      (const char *)(unsigned int)v5);
  }
  *(_DWORD *)(v2 + 120) = 0;
  wistd::function<long (unsigned long)>::operator=(v2);
  return v6;
}
