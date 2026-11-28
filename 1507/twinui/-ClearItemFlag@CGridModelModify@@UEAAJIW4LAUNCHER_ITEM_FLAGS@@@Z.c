/*
 * XREFs of ?ClearItemFlag@CGridModelModify@@UEAAJIW4LAUNCHER_ITEM_FLAGS@@@Z @ 0x1805867D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ClearItemFlag@CGridModelModify@@AEAAJPEAUIShellItem@@W4LAUNCHER_ITEM_FLAGS@@@Z @ 0x1805895DC (-_ClearItemFlag@CGridModelModify@@AEAAJPEAUIShellItem@@W4LAUNCHER_ITEM_FLAGS@@@Z.c)
 */

__int64 __fastcall CGridModelModify::ClearItemFlag(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // rdi
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 64) )
  {
    v6 = *(_QWORD *)(a1 + 48);
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 120LL))(v6, a2, &v8) >= 0
      && (int)CGridModelModify::_ClearItemFlag(a1, v8, a3) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 96LL))(*(_QWORD *)(a1 + 64));
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  return 0LL;
}
