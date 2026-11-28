/*
 * XREFs of ?CreateVirtualDesktopItem@CAllUpViewController@@UEAAXXZ @ 0x180384750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CAllUpViewController::CreateVirtualDesktopItem(CAllUpViewController *this, volatile int *a2)
{
  __int64 v2; // rdi
  volatile int *v4; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 2);
  v5 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v5, a2);
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 80LL))(v2, &v5);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 2) + 72LL))(*((_QWORD *)this + 2), v5);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v5, v4);
}
