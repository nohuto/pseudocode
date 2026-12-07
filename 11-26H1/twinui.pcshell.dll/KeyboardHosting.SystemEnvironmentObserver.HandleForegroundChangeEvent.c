/*
 * XREFs of ?HandleForegroundChangeEvent@SystemEnvironmentObserver@KeyboardHosting@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::SystemEnvironmentObserver::HandleForegroundChangeEvent(
        HWINEVENTHOOK hWinEventHook,
        DWORD event,
        HWND hwnd,
        LONG idObject)
{
  __int64 v5[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( event == 3 )
  {
    v5[0] = 0LL;
    if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>(&KeyboardHosting::SystemEnvironmentObserver::s_weakInstance, v5) >= 0 )
    {
      if ( v5[0] )
      {
        (*(void (__fastcall **)(_QWORD, HWND))(**(_QWORD **)(v5[0] + 64) + 88LL))(*(_QWORD *)(v5[0] + 64), hwnd);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
  }
}
