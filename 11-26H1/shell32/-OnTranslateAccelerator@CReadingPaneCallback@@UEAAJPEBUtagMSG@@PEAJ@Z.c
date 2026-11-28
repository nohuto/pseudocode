/*
 * XREFs of ?OnTranslateAccelerator@CReadingPaneCallback@@UEAAJPEBUtagMSG@@PEAJ@Z @ 0x18039F800
 * Callers:
 *     <none>
 * Callees:
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x1800A89DC (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CReadingPaneCallback::OnTranslateAccelerator(HWND *this, struct tagMSG *a2, int *a3)
{
  UINT message; // edx
  IUnknown *v7; // rcx
  int v8; // eax
  void *v9; // rcx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 1;
  if ( (unsigned int)IsVK_TABCycler(a2) && (message = a2->message, message - 256 <= 1) )
  {
    PostMessageW(this[5], message, a2->wParam, a2->lParam);
    *a3 = 0;
  }
  else
  {
    v7 = (IUnknown *)this[2];
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v7,
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
           &ppvOut) >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, struct tagMSG *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a2);
      v9 = ppvOut;
      *a3 = v8;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return 0LL;
}
