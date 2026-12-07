/*
 * XREFs of ?HandleUtilityChangeEvent@SystemEnvironmentObserver@KeyboardHosting@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::SystemEnvironmentObserver::HandleUtilityChangeEvent(
        HWINEVENTHOOK hWinEventHook,
        DWORD event,
        HWND hwnd,
        LONG idObject)
{
  bool v4; // bl
  __int64 v5; // rdx
  __int64 v6[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( event == 35 && (idObject & 1) != 0 )
  {
    v6[0] = 0LL;
    v4 = HIWORD(idObject) == 1;
    if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>(&KeyboardHosting::SystemEnvironmentObserver::s_weakInstance, v6) >= 0 )
    {
      if ( v6[0] )
      {
        LOBYTE(v5) = v4;
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v6[0] + 64) + 80LL))(*(_QWORD *)(v6[0] + 64), v5);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
  }
}
