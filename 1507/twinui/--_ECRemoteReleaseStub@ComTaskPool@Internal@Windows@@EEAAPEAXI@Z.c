/*
 * XREFs of ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x1800CE840
 * Callers:
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@GBA@EAAPEAXI@Z @ 0x18014A510 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003A440 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ?Release@CDuiRefThread@@UEAAKXZ @ 0x180062410 (-Release@CDuiRefThread@@UEAAKXZ.c)
 *     ?Run@?$CTaskWrapper@V_lambda_6185ddc735ea488847c82298d4da5628_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180097520 (-Run@-$CTaskWrapper@V_lambda_6185ddc735ea488847c82298d4da5628_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?OnKeyUp@CAltTabViewController@@UEAAXPEAUIMultitaskingViewFrame@@IW4ModifierKeys@@@Z @ 0x180097A10 (-OnKeyUp@CAltTabViewController@@UEAAXPEAUIMultitaskingViewFrame@@IW4ModifierKeys@@@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_8d06e8b5212e95cf4b298cce25fe24f0_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18009D910 (-Run@-$CTaskWrapper@V_lambda_8d06e8b5212e95cf4b298cce25fe24f0_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

Windows::Internal::ComTaskPool::CRemoteReleaseStub *__fastcall Windows::Internal::ComTaskPool::CRemoteReleaseStub::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CRemoteReleaseStub *this,
        volatile int *a2)
{
  bool v2; // zf
  char v3; // r12
  __int64 v5; // rdi
  void (__fastcall *v6)(_QWORD); // rsi
  __int64 v7; // rsi
  unsigned int v8; // ebp
  unsigned int v9; // r14d
  __int64 v10; // r15
  double (__fastcall *v11)(__int64, __int64, int); // rdi
  Windows::Internal::ComTaskPool::CRemoteTask *v12; // rdi
  unsigned int (__fastcall *v13)(Windows::Internal::ComTaskPool::CRemoteTask *, volatile int *); // rsi
  CDuiRefThread *v14; // rdi
  unsigned int (__fastcall *v16)(CDuiRefThread *); // rsi

  v2 = *((_BYTE *)this + 40) == 0;
  *(_QWORD *)this = &Windows::Internal::ComTaskPool::CRemoteReleaseStub::`vftable'{for `CThreadRefTaker'};
  v3 = (char)a2;
  *((_QWORD *)this + 2) = &Windows::Internal::ComTaskPool::CRemoteReleaseStub::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  if ( !v2 )
  {
    v5 = *((_QWORD *)this + 4);
    if ( v5 )
    {
      v6 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 24LL);
      if ( (char *)v6 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a6f4631c6f1df84291af4378e9d699a8_>::Run )
      {
        v7 = *(_QWORD *)(v5 + 24);
        v8 = *(_DWORD *)(v5 + 36);
        v9 = *(_DWORD *)(v5 + 32);
        v10 = *(_QWORD *)(v5 + 16);
        v11 = *(double (__fastcall **)(__int64, __int64, int))(*(_QWORD *)v7 + 56LL);
        if ( v11 == CAltTabViewController::OnKeyUp )
          CAltTabViewController::OnKeyUp(v7, v10, v9);
        else
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))v11)(v7, v10, v9, v8);
      }
      else if ( v6 == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6185ddc735ea488847c82298d4da5628_>::Run )
      {
        Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6185ddc735ea488847c82298d4da5628_>::Run(*((_QWORD *)this + 4));
      }
      else if ( (char *)v6 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8d06e8b5212e95cf4b298cce25fe24f0_>::Run )
      {
        Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8d06e8b5212e95cf4b298cce25fe24f0_>::Run(*((_QWORD *)this + 4));
      }
      else
      {
        v6(*((_QWORD *)this + 4));
      }
    }
  }
  v12 = (Windows::Internal::ComTaskPool::CRemoteTask *)*((_QWORD *)this + 4);
  if ( v12 )
  {
    *((_QWORD *)this + 4) = 0LL;
    v13 = *(unsigned int (__fastcall **)(Windows::Internal::ComTaskPool::CRemoteTask *, volatile int *))(*(_QWORD *)v12 + 16LL);
    if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v12,
        a2);
    else
      ((void (__fastcall *)(Windows::Internal::ComTaskPool::CRemoteTask *))v13)(v12);
  }
  v14 = (CDuiRefThread *)*((_QWORD *)this + 1);
  *((_DWORD *)this + 7) = -1073741823;
  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  if ( v14 )
  {
    v16 = *(unsigned int (__fastcall **)(CDuiRefThread *))(*(_QWORD *)v14 + 16LL);
    if ( v16 == CDuiRefThread::Release )
      CDuiRefThread::Release(v14);
    else
      v16(v14);
    *((_QWORD *)this + 1) = 0LL;
  }
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
