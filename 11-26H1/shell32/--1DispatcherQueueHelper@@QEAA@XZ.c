/*
 * XREFs of ??1DispatcherQueueHelper@@QEAA@XZ @ 0x1801DBE74
 * Callers:
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x1800F1210 (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 *     ?reset@?$unique_ptr@VDispatcherQueueHelper@@U?$default_delete@VDispatcherQueueHelper@@@wistd@@@wistd@@QEAAXPEAVDispatcherQueueHelper@@@Z @ 0x180232FA8 (-reset@-$unique_ptr@VDispatcherQueueHelper@@U-$default_delete@VDispatcherQueueHelper@@@wistd@@@w.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ?ShutdownQueueAsync@?$consume_Windows_System_IDispatcherQueueController@UIDispatcherQueueController@System@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801DBF98 (-ShutdownQueueAsync@-$consume_Windows_System_IDispatcherQueueController@UIDispatcherQueueControl.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DispatcherQueueHelper::~DispatcherQueueHelper(DispatcherQueueHelper *this)
{
  _DWORD *v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rsi
  int v5; // eax
  __int64 v6; // [rsp+20h] [rbp-29h] BYREF
  __int64 v7; // [rsp+28h] [rbp-21h] BYREF
  int v8; // [rsp+30h] [rbp-19h] BYREF
  __int128 v9; // [rsp+38h] [rbp-11h]
  MSG Msg; // [rsp+48h] [rbp-1h] BYREF

  winrt::impl::consume_Windows_System_IDispatcherQueueController<winrt::Windows::System::IDispatcherQueueController>::ShutdownQueueAsync(
    this,
    &v6);
  v2 = operator new(0x10uLL);
  v3 = (__int64)v2;
  if ( v2 )
  {
    v2[2] = 1;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v2 = &winrt::impl::delegate<winrt::Windows::Foundation::AsyncActionCompletedHandler,_lambda_82184bc1f5b6a1b265ec6728bdf25fe2_>::`vftable';
  }
  else
  {
    v3 = 0LL;
  }
  v7 = v3;
  v4 = v6;
  v8 = 0;
  v9 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 48LL))(v6, v3);
  if ( v5 < 0 )
    winrt::throw_hresult((unsigned int)v5, &v8);
  if ( v3 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v7);
  memset(&Msg, 0, sizeof(Msg));
  while ( GetMessageW(&Msg, 0LL, 0, 0) )
  {
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
  }
  if ( v4 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v6);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(this);
}
