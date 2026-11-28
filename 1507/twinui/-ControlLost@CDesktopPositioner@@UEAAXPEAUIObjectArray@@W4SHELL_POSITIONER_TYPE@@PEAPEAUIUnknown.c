/*
 * XREFs of ?ControlLost@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z @ 0x180033290
 * Callers:
 *     _lambda_1da4ba3b7380b1b315beaa2e6067a527_::operator() @ 0x18007B488 (_lambda_1da4ba3b7380b1b315beaa2e6067a527_--operator().c)
 * Callees:
 *     ?_PersistPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1800323D8 (-_PersistPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18007BFB0 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopPositioner::ControlLost(__int64 a1, CEnumerableObjectCollection *a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  unsigned int i; // ebx
  int (*v8)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **); // rsi
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  struct IApplicationView *v10; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  result = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v9);
  for ( i = 0; i < v9; ++i )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v8 = *(int (**)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)a2 + 32LL);
    if ( v8 == CEnumerableObjectCollection::GetAt )
      CEnumerableObjectCollection::GetAt(a2, i, &GUID_855bcaad_3177_47b5_8571_23803421f9d8, (void **)&v10);
    else
      ((void (__fastcall *)(CEnumerableObjectCollection *, _QWORD, GUID *, struct IApplicationView **))v8)(
        a2,
        i,
        &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
        &v10);
    CDesktopPositioner::_PersistPosition((CDesktopPositioner *)(a1 - 88), v10);
    result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  return result;
}
