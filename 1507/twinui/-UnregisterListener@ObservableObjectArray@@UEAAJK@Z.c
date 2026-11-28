/*
 * XREFs of ?UnregisterListener@ObservableObjectArray@@UEAAJK@Z @ 0x1800AFCC0
 * Callers:
 *     ?Unregister@ObservableObjectArrayEventRegistration@?A0xf66ff79d@@UEAAXXZ @ 0x1800AEEA0 (-Unregister@ObservableObjectArrayEventRegistration@-A0xf66ff79d@@UEAAXXZ.c)
 *     ?UnregisterListener@SwitchItemFilteredCollection@@UEAAJK@Z @ 0x1800B1780 (-UnregisterListener@SwitchItemFilteredCollection@@UEAAJK@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x1800CA0B0 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 */

__int64 __fastcall ObservableObjectArray::UnregisterListener(ObservableObjectArray *this, unsigned int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CGITRegistrationList::Unregister((ObservableObjectArray *)((char *)this + 40), a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1D,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
