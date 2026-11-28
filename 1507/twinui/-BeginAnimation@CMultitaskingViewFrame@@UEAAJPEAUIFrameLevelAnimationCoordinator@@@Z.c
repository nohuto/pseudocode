/*
 * XREFs of ?BeginAnimation@CMultitaskingViewFrame@@UEAAJPEAUIFrameLevelAnimationCoordinator@@@Z @ 0x18038CE70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ABB58 (-InternalRelease@-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18038CD74 (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 */

__int64 __fastcall CMultitaskingViewFrame::BeginAnimation(
        CMultitaskingViewFrame *this,
        struct IFrameLevelAnimationCoordinator *a2)
{
  volatile int *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF

  v4 = (volatile int *)(*(__int64 (__fastcall **)(struct IFrameLevelAnimationCoordinator *, __int64 *))(*(_QWORD *)a2 + 88LL))(
                         a2,
                         &v13);
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=((_DWORD **)this + 298, v4);
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease((_DWORD **)&v13, v5);
  v12 = 0LL;
  v6 = *((_QWORD *)this + 294);
  v13 = 0x100000001LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, __int64 *))(*(_QWORD *)v6 + 104LL))(
         v6,
         0LL,
         v13,
         &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
         &v12);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 629LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_6;
  }
  (*(void (__fastcall **)(struct IFrameLevelAnimationCoordinator *, _QWORD, CMultitaskingViewFrame *, __int64))(*(_QWORD *)a2 + 80LL))(
    a2,
    *((_QWORD *)this + 294),
    this,
    v12);
  v7 = (*(__int64 (__fastcall **)(struct IFrameLevelAnimationCoordinator *))(*(_QWORD *)a2 + 72LL))(a2);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 631LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v8;
}
