/*
 * XREFs of ?TryClearFullScreenCachedAppLayout@TabletModePositioner@@AEAAXPEAUIApplicationView@@@Z @ 0x1804C3478
 * Callers:
 *     ?VisibleFullScreenViewChanged@TabletModePositioner@@UEAAJPEAUIApplicationView@@0@Z @ 0x180059540 (-VisibleFullScreenViewChanged@TabletModePositioner@@UEAAJPEAUIApplicationView@@0@Z.c)
 *     ?ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1804C3644 (-ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall TabletModePositioner::TryClearFullScreenCachedAppLayout(
        TabletModePositioner *this,
        struct IApplicationView *a2)
{
  CAppLayout **v2; // rdi
  __int64 v3; // rsi
  volatile int *v4; // rdx

  v2 = (CAppLayout **)((char *)this + 192);
  v3 = *((_QWORD *)this + 24);
  if ( v3 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, struct IApplicationView *))(*(_QWORD *)v3 + 168LL))(
           *((_QWORD *)this + 24),
           a2) )
    {
      Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(v2, v4);
    }
  }
}
