/*
 * XREFs of ?OnDetermineEnableNavigateUp@CPickerController@@UEAAJXZ @ 0x180415B30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1804157C0 (-IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsBarricadePage@@YA_NPEAUIShellItem@@@Z @ 0x1804158A0 (-IsBarricadePage@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsAncestor@@YAHPEAUIShellItem@@0@Z @ 0x180517F28 (-IShellItem_IsAncestor@@YAHPEAUIShellItem@@0@Z.c)
 *     IsTopLevelNamespaceOrNamespaceRoot @ 0x1805187FC (IsTopLevelNamespaceOrNamespaceRoot.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::OnDetermineEnableNavigateUp(CPickerController *this)
{
  __int64 v2; // rdi
  volatile int *v3; // rdx
  int v4; // ebx
  struct IShellItem *v5; // rcx
  struct IShellItem *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0LL;
  v2 = *((_QWORD *)this + 70);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  v4 = (*(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v2 + 32LL))(v2, &v7);
  if ( v4 >= 0
    && ((v5 = *(struct IShellItem **)(*((_QWORD *)this + 36) + 72LL)) != 0LL
     && !(unsigned int)IShellItem_IsAncestor(v5, v7)
     || IsApp(*((struct IShellItem **)this + 70), v3))
    || IsBarricadePage(*((struct IShellItem **)this + 70))
    || (unsigned int)IsTopLevelNamespaceOrNamespaceRoot(*((_QWORD *)this + 70)) )
  {
    v4 = -2147467259;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v4;
}
