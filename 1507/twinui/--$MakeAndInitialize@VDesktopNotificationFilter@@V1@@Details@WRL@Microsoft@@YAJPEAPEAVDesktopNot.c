/*
 * XREFs of ??$MakeAndInitialize@VDesktopNotificationFilter@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopNotificationFilter@@@Z @ 0x1800BFAB8
 * Callers:
 *     ?s_MTAServerThread@CNotificationManager@@SAKPEAX@Z @ 0x1800BF440 (-s_MTAServerThread@CNotificationManager@@SAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VDesktopNotificationFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F10C (-InternalRelease@-$ComPtr@VDesktopNotificationFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0DesktopNotificationFilter@@QEAA@XZ @ 0x1800BFB44 (--0DesktopNotificationFilter@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@DesktopNotificationFilter@@QEAAJXZ @ 0x1800BFBD8 (-RuntimeClassInitialize@DesktopNotificationFilter@@QEAAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DesktopNotificationFilter,DesktopNotificationFilter>(
        DesktopNotificationFilter **a1)
{
  DesktopNotificationFilter *v2; // rax
  DesktopNotificationFilter *v3; // rdi
  int v4; // ebx
  DesktopNotificationFilter *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v2 = (DesktopNotificationFilter *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v6 = DesktopNotificationFilter::DesktopNotificationFilter(v2);
    v3 = v6;
    v4 = DesktopNotificationFilter::RuntimeClassInitialize(v6);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v6);
      v4 = 0;
      *a1 = v3;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<DesktopNotificationFilter>::InternalRelease(&v6);
  return (unsigned int)v4;
}
