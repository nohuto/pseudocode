/*
 * XREFs of ?AddVirtualDesktop@CVirtualDesktopCollection@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x1800E1200
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopCollection@@QEAAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPersistence@@_N@Z @ 0x1800E0FB0 (-RuntimeClassInitialize@CVirtualDesktopCollection@@QEAAJPEAUIVirtualDesktopFactory@@PEAUIVirtual.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E0EF0 (-CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddDesktop@CVirtualDesktopCollection@@AEAAJPEAUIVirtualDesktop@@@Z @ 0x1800E108C (-_AddDesktop@CVirtualDesktopCollection@@AEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopCollection::AddVirtualDesktop(
        CVirtualDesktopCollection *this,
        struct IVirtualDesktop **a2)
{
  struct IVirtualDesktopVisibilityPolicy **v4; // rbx
  __int64 (__fastcall *v5)(struct IVirtualDesktopVisibilityPolicy **, const struct _GUID *, void **); // rbp
  int VirtualDesktop; // eax
  unsigned int v7; // ebx
  int v8; // eax
  volatile int *v9; // rdx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  struct IVirtualDesktop *v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IVirtualDesktop *v15; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
    *a2 = 0LL;
  v4 = (struct IVirtualDesktopVisibilityPolicy **)*((_QWORD *)this + 3);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v15, (volatile int *)a2);
  v5 = (__int64 (__fastcall *)(struct IVirtualDesktopVisibilityPolicy **, const struct _GUID *, void **))*((_QWORD *)*v4 + 4);
  if ( v5 == CVirtualDesktopFactory::CreateVirtualDesktop )
    VirtualDesktop = CVirtualDesktopFactory::CreateVirtualDesktop(
                       v4,
                       &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4,
                       (void **)&v15);
  else
    VirtualDesktop = v5(v4, &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4, (void **)&v15);
  v7 = VirtualDesktop;
  if ( VirtualDesktop < 0 )
  {
    v11 = (unsigned int)VirtualDesktop;
    v12 = 56LL;
LABEL_14:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      (const char *)v11);
    goto LABEL_10;
  }
  v8 = CVirtualDesktopCollection::_AddDesktop(this, v15);
  v7 = v8;
  if ( v8 < 0 )
  {
    v11 = (unsigned int)v8;
    v12 = 57LL;
    goto LABEL_14;
  }
  if ( a2 )
  {
    v13 = v15;
    v15 = 0LL;
    *a2 = v13;
  }
  v7 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v15, v9);
  return v7;
}
