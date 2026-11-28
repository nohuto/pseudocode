/*
 * XREFs of ?ControlGained@FullScreenPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180066C70
 * Callers:
 *     _lambda_1da4ba3b7380b1b315beaa2e6067a527_::operator() @ 0x18007B488 (_lambda_1da4ba3b7380b1b315beaa2e6067a527_--operator().c)
 * Callees:
 *     ?ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x1800663B8 (-ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18007BFB0 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullScreenPositioner::ControlGained(__int64 a1, CEnumerableObjectCollection *a2)
{
  int (*v4)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **); // rdi
  void *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  v4 = *(int (**)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)a2 + 32LL);
  if ( v4 == CEnumerableObjectCollection::GetAt )
    CEnumerableObjectCollection::GetAt(a2, 0, &GUID_855bcaad_3177_47b5_8571_23803421f9d8, &v6);
  else
    ((void (__fastcall *)(CEnumerableObjectCollection *, _QWORD, GUID *, void **, __int64))v4)(
      a2,
      0LL,
      &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
      &v6,
      -2LL);
  FullScreenPositioner::ControlGainedHelper((struct IImmersiveMonitor **)(a1 - 72), (struct IApplicationView *)v6);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
}
