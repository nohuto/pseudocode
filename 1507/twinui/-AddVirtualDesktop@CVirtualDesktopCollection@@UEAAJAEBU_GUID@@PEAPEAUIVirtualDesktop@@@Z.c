/*
 * XREFs of ?AddVirtualDesktop@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAUIVirtualDesktop@@@Z @ 0x1804ED150
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddDesktop@CVirtualDesktopCollection@@AEAAJPEAUIVirtualDesktop@@@Z @ 0x1800E108C (-_AddDesktop@CVirtualDesktopCollection@@AEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopCollection::AddVirtualDesktop(
        CVirtualDesktopCollection *this,
        struct _GUID *a2,
        struct IVirtualDesktop **a3)
{
  __int64 v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  volatile int *v10; // rdx
  struct IVirtualDesktop *v11; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IVirtualDesktop *v14; // [rsp+40h] [rbp+8h] BYREF

  if ( a3 )
    *a3 = 0LL;
  v6 = *((_QWORD *)this + 3);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v14, (volatile int *)a2);
  v7 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, GUID *, struct IVirtualDesktop **))(*(_QWORD *)v6 + 24LL))(
         v6,
         a2,
         &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4,
         &v14);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 66LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_11;
  }
  v7 = CVirtualDesktopCollection::_AddDesktop(this, v14);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 67LL;
    goto LABEL_7;
  }
  if ( a3 )
  {
    v11 = v14;
    v14 = 0LL;
    *a3 = v11;
  }
  v8 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)&v14, v10);
  return v8;
}
