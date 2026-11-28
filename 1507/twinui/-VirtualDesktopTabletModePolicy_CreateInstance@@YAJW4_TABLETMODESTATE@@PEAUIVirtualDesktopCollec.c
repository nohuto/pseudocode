/*
 * XREFs of ?VirtualDesktopTabletModePolicy_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E06CC
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x1800CB9D8 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A2F0 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VVirtualDesktopTabletModePolicy@@V1@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopTabletModePolicy@@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x1800DF044 (--$MakeAndInitialize@VVirtualDesktopTabletModePolicy@@V1@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualD.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopTabletModePolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E0564 (-InternalRelease@-$ComPtr@VVirtualDesktopTabletModePolicy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 VirtualDesktopTabletModePolicy_CreateInstance(int a1, ...)
{
  void **v1; // rdi
  int v2; // eax
  int CanCastTo; // esi
  const GUID *v4; // rcx
  const GUID *v5; // r9
  const GUID *v6; // rcx
  const struct _GUID *v8; // r9
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  void **v11; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  int v13; // [rsp+60h] [rbp+28h] BYREF
  __int64 v14; // [rsp+68h] [rbp+30h] BYREF
  va_list va; // [rsp+68h] [rbp+30h]
  __int64 v16; // [rsp+70h] [rbp+38h] BYREF
  va_list va1; // [rsp+70h] [rbp+38h]
  __int64 v18; // [rsp+78h] [rbp+40h] BYREF
  va_list va2; // [rsp+78h] [rbp+40h]
  __int64 v20; // [rsp+80h] [rbp+48h] BYREF
  va_list va3; // [rsp+80h] [rbp+48h]
  __int64 v22; // [rsp+88h] [rbp+50h]
  void **v23; // [rsp+90h] [rbp+58h] BYREF
  va_list va4; // [rsp+90h] [rbp+58h]
  va_list va5; // [rsp+98h] [rbp+60h] BYREF

  va_start(va5, a1);
  va_start(va4, a1);
  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v18 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v20 = va_arg(va4, _QWORD);
  v22 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v23 = va_arg(va5, void **);
  v13 = a1;
  v1 = v23;
  v23 = 0LL;
  *v1 = 0LL;
  Microsoft::WRL::ComPtr<VirtualDesktopTabletModePolicy>::InternalRelease((VirtualDesktopTabletModePolicy **)va4);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopTabletModePolicy,VirtualDesktopTabletModePolicy,enum _TABLETMODESTATE &,IVirtualDesktopCollection * &,IVirtualDesktopManagerPrivate * &,IVirtualDesktopVisibilityPolicy * &,IVirtualDesktopLock * &>(
         (VirtualDesktopTabletModePolicy **)va4,
         &v13,
         (__int64 *)va,
         (__int64 *)va1,
         (__int64 *)va2,
         (__int64 *)va3);
  CanCastTo = v2;
  if ( v2 < 0 )
  {
    v9 = (unsigned int)v2;
    v10 = 151LL;
LABEL_14:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
      (const char *)v9);
    goto LABEL_7;
  }
  *v1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_1a147df6_551e_4e5a_b227_8a9ad37f7f78, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v11 = v23;
    *v1 = v23;
    (*((void (__fastcall **)(void **))*v11 + 1))(v11);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v4, v5) || InlineIsEqualGUID(v6, &GUID_56b32065_0bb3_42e2_975d_a559de1316e8) )
    {
      CanCastTo = 0;
      *v1 = v23;
LABEL_5:
      (*(void (__fastcall **)(void *))(*(_QWORD *)*v1 + 8LL))(*v1);
      goto LABEL_6;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v23 + 1), v8, v1);
    if ( CanCastTo >= 0 )
      goto LABEL_5;
  }
LABEL_6:
  if ( CanCastTo < 0 )
  {
    v9 = (unsigned int)CanCastTo;
    v10 = 152LL;
    goto LABEL_14;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<VirtualDesktopTabletModePolicy>::InternalRelease((VirtualDesktopTabletModePolicy **)va4);
  return (unsigned int)CanCastTo;
}
