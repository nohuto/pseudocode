/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopCollection@@QEAAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPersistence@@_N@Z @ 0x1800E0FB0
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopCollection@@V1@AEAPEAUIVirtualDesktopFactory@@AEAPEAUIVirtualDesktopPersistence@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopCollection@@AEAPEAUIVirtualDesktopFactory@@AEAPEAUIVirtualDesktopPersistence@@AEA_N@Z @ 0x1800F12D8 (--$MakeAndInitialize@VCVirtualDesktopCollection@@V1@AEAPEAUIVirtualDesktopFactory@@AEAPEAUIVirtu.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C66DC (-InternalRelease@-$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopForegroundPolicy@@@Z @ 0x1800DFF08 (--4-$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopFor.c)
 *     ?CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800E0EB0 (-CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?AddVirtualDesktop@CVirtualDesktopCollection@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x1800E1200 (-AddVirtualDesktop@CVirtualDesktopCollection@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopCollection::RuntimeClassInitialize(
        CVirtualDesktopCollection *this,
        struct IVirtualDesktopFactory *a2,
        struct IVirtualDesktopPersistence *a3,
        char a4)
{
  int v7; // eax
  volatile int *v8; // rdx
  unsigned int v9; // ebx
  struct IVirtualDesktopVisibilityPolicy **v10; // rsi
  __int64 (__fastcall *v11)(struct IVirtualDesktopVisibilityPolicy **, const struct _GUID *, const struct _GUID *, void **); // rbp
  int VirtualDesktop; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF

  *((_BYTE *)this + 16) = a4;
  if ( *((struct IVirtualDesktopFactory **)this + 3) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IVirtualDesktopFactory *))(*(_QWORD *)a2 + 8LL))(a2);
    v17 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = a2;
    Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease(&v17);
  }
  v7 = CVirtualDesktopCollection::AddVirtualDesktop(this, 0LL);
  v9 = v7;
  if ( v7 < 0 )
  {
    v14 = (unsigned int)v7;
    v15 = 189LL;
  }
  else
  {
    v10 = (struct IVirtualDesktopVisibilityPolicy **)*((_QWORD *)this + 3);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)this + 5, v8);
    v11 = (__int64 (__fastcall *)(struct IVirtualDesktopVisibilityPolicy **, const struct _GUID *, const struct _GUID *, void **))*((_QWORD *)*v10 + 3);
    if ( v11 == CVirtualDesktopFactory::CreateVirtualDesktop )
      VirtualDesktop = CVirtualDesktopFactory::CreateVirtualDesktop(
                         v10,
                         &stru_1805DF1C0,
                         &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4,
                         (void **)this + 5);
    else
      VirtualDesktop = v11(v10, &stru_1805DF1C0, &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4, (void **)this + 5);
    v9 = VirtualDesktop;
    if ( VirtualDesktop >= 0 )
    {
      Microsoft::WRL::ComPtr<IVirtualDesktopForegroundPolicy>::operator=((__int64 *)this + 4, (volatile int *)a3);
      return 0LL;
    }
    v14 = (unsigned int)VirtualDesktop;
    v15 = 190LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v15,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
    (const char *)v14);
  return v9;
}
