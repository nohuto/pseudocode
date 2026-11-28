/*
 * XREFs of ?Close@VirtualDesktopItem@@UEAAJXZ @ 0x180392030
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall VirtualDesktopItem::Close(VirtualDesktopItem *this, volatile int *a2)
{
  __int64 v2; // rsi
  volatile int *v4; // rdx
  int v5; // ebx
  __int64 v6; // rsi
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  volatile int *v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 2);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v13, a2);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v2 + 64LL))(
         v2,
         *((_QWORD *)this + 3),
         6LL,
         &v13);
  if ( v5 == -2147316575 )
  {
    v6 = *((_QWORD *)this + 2);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v13, v4);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v6 + 64LL))(
           v6,
           *((_QWORD *)this + 3),
           5LL,
           &v13);
  }
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v8 = 51LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitem.cpp",
      (const char *)v7);
    goto LABEL_8;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 2) + 88LL))(
         *((_QWORD *)this + 2),
         *((_QWORD *)this + 3),
         v13);
  v5 = v9;
  if ( v9 < 0 )
  {
    v7 = (unsigned int)v9;
    v8 = 52LL;
    goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v13, v10);
  return (unsigned int)v5;
}
