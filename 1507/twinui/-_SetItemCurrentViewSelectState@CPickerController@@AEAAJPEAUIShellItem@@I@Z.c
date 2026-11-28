/*
 * XREFs of ?_SetItemCurrentViewSelectState@CPickerController@@AEAAJPEAUIShellItem@@I@Z @ 0x18041E658
 * Callers:
 *     ?_ClearSelectedItemState@CPickerController@@AEAAJXZ @ 0x180418E08 (-_ClearSelectedItemState@CPickerController@@AEAAJXZ.c)
 *     ?_SelectAllWorker@CPickerController@@AEAAJXZ @ 0x18041DE70 (-_SelectAllWorker@CPickerController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetItemViewSelectState@CPickerController@@IEAAJPEAUIShellView@@PEAUIShellItem@@I@Z @ 0x18041E700 (-_SetItemViewSelectState@CPickerController@@IEAAJPEAUIShellView@@PEAUIShellItem@@I@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::_SetItemCurrentViewSelectState(
        CPickerController *this,
        struct IShellItem *a2,
        unsigned int a3)
{
  __int64 v5; // rdi
  CPickerController *v6; // rcx
  int v7; // ebx
  struct IShellView *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  v5 = *((_QWORD *)this + 83);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  v7 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IShellView **))(*(_QWORD *)v5 + 136LL))(
         v5,
         &GUID_000214e3_0000_0000_c000_000000000046,
         &v9);
  if ( v7 >= 0 )
    v7 = CPickerController::_SetItemViewSelectState(v6, v9, a2, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v7;
}
