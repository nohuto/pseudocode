/*
 * XREFs of ?SubscribeToServices@CPerMonitorDesktopVisibilityService@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800EBE50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddClient@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x1800C8430 (-AddClient@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPerMonitorDesktopVisibilityService::SubscribeToServices(
        CPerMonitorDesktopVisibilityService *this,
        struct IServiceProvider *a2)
{
  CBandWorkArea **v2; // r14
  int v5; // eax
  unsigned int v6; // ebx
  struct IUnknown *v7; // rbx
  unsigned int *v8; // rbp
  __int64 (__fastcall *v9)(CBandWorkArea *, struct IUnknown *, unsigned int *); // rsi
  int v10; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (CBandWorkArea **)((char *)this + 168);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 21);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CBandWorkArea **))a2->QueryService)(
         a2,
         &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
         &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
         v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = (unsigned int)v5;
    v13 = 47LL;
  }
  else
  {
    if ( this == (CPerMonitorDesktopVisibilityService *)32 )
      v7 = 0LL;
    else
      v7 = (struct IUnknown *)((char *)this + 56);
    v8 = (unsigned int *)((char *)this + 144);
    v9 = *(__int64 (__fastcall **)(CBandWorkArea *, struct IUnknown *, unsigned int *))(*(_QWORD *)*v2 + 24LL);
    if ( v9 == CBandWorkArea::AddClient )
      v10 = CBandWorkArea::AddClient(*v2, v7, v8);
    else
      v10 = v9(*v2, v7, v8);
    v6 = v10;
    if ( v10 >= 0 )
      return 0LL;
    v12 = (unsigned int)v10;
    v13 = 48LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\apppositioner\\lib\\desktopvisibility.cpp",
    (const char *)v12);
  return v6;
}
