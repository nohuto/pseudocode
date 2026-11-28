/*
 * XREFs of _lambda_b99d00c0eef972cadb0f690ebd6ee5c5_::operator() @ 0x1804ED5F0
 * Callers:
 *     ?DesktopChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1804ED770 (-DesktopChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispatcherSink@@@Z @ 0x1800C5FB0 (--4-$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispa.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_b99d00c0eef972cadb0f690ebd6ee5c5_::operator()(_QWORD **a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v10; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 64LL))(a2, &v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 61LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  if ( v10
    && (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*a1)[3] + 24LL))((*a1)[3], a2, *a1[1]) )
  {
    v8 = a1[2];
    if ( !*v8 )
    {
LABEL_13:
      Microsoft::WRL::ComPtr<ITimedTileEventDispatcherSink>::operator=(v8, a2);
      return 0LL;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)*v8 + 160LL))(*v8, &v11);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 71LL;
      goto LABEL_3;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)a2 + 160LL))(a2, &v12);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 74LL;
      goto LABEL_3;
    }
    if ( v12 > v11 )
    {
      v8 = a1[2];
      goto LABEL_13;
    }
  }
  return 0LL;
}
