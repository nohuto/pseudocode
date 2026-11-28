/*
 * XREFs of ?UnsubscribeFromServices@CShellSnapComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800FB410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UISnapAssistControllerPrivate@@@?$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISnapAssistControllerPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800DE968 (--$As@UISnapAssistControllerPrivate@@@-$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?_DestroyTrustedComponentForegroundControl@CShellSnapComponent@@AEAAXXZ @ 0x1800FB3A4 (-_DestroyTrustedComponentForegroundControl@CShellSnapComponent@@AEAAXXZ.c)
 *     ?Destroy@CSnapAssistControllerBase@@UEAAJXZ @ 0x1800FB620 (-Destroy@CSnapAssistControllerBase@@UEAAJXZ.c)
 *     ?Reset@InputTracker@@EEAAXXZ @ 0x1800FB6C0 (-Reset@InputTracker@@EEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CShellSnapComponent::UnsubscribeFromServices(CShellSnapComponent *this, struct IServiceProvider *a2)
{
  __int64 v3; // rbx
  void (__fastcall *v4)(InputTracker *__hidden); // rsi
  __int64 (__fastcall *v5)(CSnapAssistControllerBase *__hidden); // rsi
  HWND v6; // rcx
  CSnapAssistControllerBase *v8; // [rsp+30h] [rbp+8h] BYREF

  CShellSnapComponent::_DestroyTrustedComponentForegroundControl((CShellSnapComponent *)((char *)this - 16));
  v3 = *((_QWORD *)this + 20);
  if ( v3 )
  {
    v4 = *(void (__fastcall **)(InputTracker *__hidden))(*(_QWORD *)v3 + 48LL);
    if ( v4 == InputTracker::Reset )
      InputTracker::Reset(*((InputTracker **)this + 20));
    else
      v4(*((InputTracker **)this + 20));
  }
  v8 = 0LL;
  if ( *((_QWORD *)this + 16)
    && (int)Microsoft::WRL::ComPtr<ISnapAssistController>::As<ISnapAssistControllerPrivate>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 16,
              (__int64 *)&v8) >= 0 )
  {
    v5 = *(__int64 (__fastcall **)(CSnapAssistControllerBase *__hidden))(*(_QWORD *)v8 + 32LL);
    if ( v5 == CSnapAssistControllerBase::Destroy )
      CSnapAssistControllerBase::Destroy(v8);
    else
      v5(v8);
  }
  v6 = (HWND)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  DestroyWindow(v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return 0LL;
}
