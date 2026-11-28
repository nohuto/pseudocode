/*
 * XREFs of ?CVirtualDesktop_CreateInstance@@YAJAEBU_GUID@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@0PEAPEAX@Z @ 0x1800E0A44
 * Callers:
 *     ?CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800E0EB0 (-CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A2F0 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CVirtualDesktop@@QEAA@AEBU_GUID@@@Z @ 0x1800C67C8 (--0CVirtualDesktop@@QEAA@AEBU_GUID@@@Z.c)
 *     ?RuntimeClassInitialize@CVirtualDesktop@@QEAAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@@Z @ 0x1800C687C (-RuntimeClassInitialize@CVirtualDesktop@@QEAAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualD.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E09EC (-InternalRelease@-$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@QEAAXPEAVCVirtualDesktop@@@Z @ 0x1800E0A10 (-Attach@-$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@QEAAXPEAVCVirtualDesktop@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CVirtualDesktop_CreateInstance(
        const struct _GUID *a1,
        struct IVirtualDesktopVisibilityPolicy *a2,
        struct IVirtualDesktopLock *a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v5; // rdi
  CVirtualDesktop *v10; // rax
  volatile int *v11; // rax
  void **v12; // rbx
  int v13; // eax
  int CanCastTo; // esi
  const GUID *v15; // rcx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = a5;
  a5 = 0LL;
  *v5 = 0LL;
  v10 = (CVirtualDesktop *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v10
    || (v11 = (volatile int *)CVirtualDesktop::CVirtualDesktop(v10, a1),
        Microsoft::WRL::ComPtr<CVirtualDesktop>::Attach((__int64 *)&a5, v11),
        (v12 = a5) == 0LL) )
  {
    CanCastTo = -2147024882;
    v18 = 99LL;
    goto LABEL_16;
  }
  v13 = CVirtualDesktop::RuntimeClassInitialize((CVirtualDesktop *)a5, a2, a3);
  CanCastTo = v13;
  if ( v13 < 0 )
  {
    v17 = (unsigned int)v13;
    v18 = 100LL;
LABEL_17:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktop.cpp",
      (const char *)v17);
    goto LABEL_9;
  }
  *v5 = 0LL;
  if ( InlineIsEqualGUID(a4, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = v12;
    (*((void (__fastcall **)(void **))*v12 + 1))(v12);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v15, &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4) )
    {
      *v5 = v12;
      CanCastTo = 0;
LABEL_7:
      (*(void (__fastcall **)(void *))(*(_QWORD *)*v5 + 8LL))(*v5);
      goto LABEL_8;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v12 + 1), a4, v5);
    if ( CanCastTo >= 0 )
      goto LABEL_7;
  }
LABEL_8:
  if ( CanCastTo < 0 )
  {
    v18 = 101LL;
LABEL_16:
    v17 = (unsigned int)CanCastTo;
    goto LABEL_17;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease((volatile int **)&a5);
  return (unsigned int)CanCastTo;
}
