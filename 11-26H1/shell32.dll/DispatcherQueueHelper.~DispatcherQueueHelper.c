/*
 * XREFs of ??1DispatcherQueueHelper@@QEAA@XZ
 * Callers:
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z
 *     ?reset@?$unique_ptr@VDispatcherQueueHelper@@U?$default_delete@VDispatcherQueueHelper@@@wistd@@@wistd@@QEAAXPEAVDispatcherQueueHelper@@@Z
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?ShutdownQueueAsync@?$consume_Windows_System_IDispatcherQueueController@UIDispatcherQueueController@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall DispatcherQueueHelper::~DispatcherQueueHelper(DispatcherQueueHelper *this)
{
  _DWORD *v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rsi
  signed int v5; // eax
  __int64 v6; // r8
  __int64 v7; // [rsp+20h] [rbp-29h] BYREF
  __int64 v8; // [rsp+28h] [rbp-21h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-19h] BYREF
  __int128 v10; // [rsp+38h] [rbp-11h]
  MSG Msg; // [rsp+48h] [rbp-1h] BYREF

  winrt::impl::consume_Windows_System_IDispatcherQueueController<winrt::Windows::System::IDispatcherQueueController>::ShutdownQueueAsync(
    (__int64 *)this,
    &v7);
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
  v8 = v3;
  v4 = v7;
  v9 = 0;
  v10 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 48LL))(v7, v3);
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5, &v9, v6);
  }
  if ( v3 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v8);
  }
  memset(&Msg, 0, sizeof(Msg));
  while ( GetMessageW(&Msg, 0LL, 0, 0) )
  {
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
  }
  if ( v4 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v7);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(this);
}
