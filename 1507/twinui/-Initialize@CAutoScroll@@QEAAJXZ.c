/*
 * XREFs of ?Initialize@CAutoScroll@@QEAAJXZ @ 0x18013217C
 * Callers:
 *     ?_Initialize@CTileView@@IEAAJXZ @ 0x180119620 (-_Initialize@CTileView@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Create@CViewPortEventHandler@CAutoScroll@@SAJPEAV2@PEAPEAV12@@Z @ 0x180132224 (-Create@CViewPortEventHandler@CAutoScroll@@SAJPEAV2@PEAPEAV12@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

HRESULT __fastcall CAutoScroll::Initialize(CAutoScroll *this)
{
  HRESULT result; // eax
  __int64 v3; // rsi

  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this);
  result = CoCreateInstance(
             &CLSID_DirectManipulationManager,
             0LL,
             1u,
             &GUID_fa1005e9_3d16_484c_bfc9_62b61e56ec4e,
             (LPVOID *)this);
  if ( result >= 0 )
  {
    v3 = *(_QWORD *)this;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 1);
    result = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v3 + 80LL))(
               v3,
               &CLSID_AutoScrollBehavior,
               &GUID_6d5954d4_2003_4356_9b31_d051c9ff0af7,
               (char *)this + 8);
    if ( result >= 0 )
    {
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 3);
      return CAutoScroll::CViewPortEventHandler::Create(this, (struct CAutoScroll::CViewPortEventHandler **)this + 3);
    }
  }
  return result;
}
