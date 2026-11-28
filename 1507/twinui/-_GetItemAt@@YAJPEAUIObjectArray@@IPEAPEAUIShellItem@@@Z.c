/*
 * XREFs of ?_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z @ 0x18041B9F4
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x18041D628 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetItemAt(struct IObjectArray *a1, volatile int *a2, struct IShellItem **a3)
{
  unsigned int v4; // edi
  volatile int *v6; // rdx
  int v7; // ebx
  CEdgeUiInput *v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v4 = (unsigned int)a2;
  *a3 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9, a2);
  v7 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, CEdgeUiInput **, __int64))a1->lpVtbl->GetAt)(
         a1,
         v4,
         &GUID_00000000_0000_0000_c000_000000000046,
         &v9,
         -2LL);
  if ( v7 >= 0 )
  {
    v7 = (**(__int64 (__fastcall ***)(CEdgeUiInput *, GUID *, struct IShellItem **))v9)(
           v9,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a3);
    if ( v7 < 0 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      v7 = (**(__int64 (__fastcall ***)(CEdgeUiInput *, GUID *, __int64 *))v9)(
             v9,
             &GUID_908075ae_1b69_4112_8126_42aa8074cddc,
             &v10);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v10 + 32LL))(v10, a3);
        if ( v7 >= 0 && !*a3 )
          v7 = -2147467259;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9, v6);
  return (unsigned int)v7;
}
