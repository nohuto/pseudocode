/*
 * XREFs of ?s_CreateInstance@CFileSystemTileItem@@SAJPEAUIShellItem@@PEAUIItem@@W4DEVICE_SCALE_FACTOR@@PEAPEAUIFileSystemTileItem@@@Z @ 0x1803358DC
 * Callers:
 *     ?SubscribeToTiles@CFileSystemTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x18032BB90 (-SubscribeToTiles@CFileSystemTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRen.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFileSystemTileItem@@QEAA@XZ @ 0x180335410 (--0CFileSystemTileItem@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileSystemTileItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180335710 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileSystemTileItem@@VNil@Details@WRL@Microsoft@@@Deta.c)
 *     ?_Initialize@CFileSystemTileItem@@AEAAJPEAUIShellItem@@PEAUIItem@@@Z @ 0x180335788 (-_Initialize@CFileSystemTileItem@@AEAAJPEAUIShellItem@@PEAUIItem@@@Z.c)
 */

__int64 __fastcall CFileSystemTileItem::s_CreateInstance(
        struct IShellItem *a1,
        struct IItem *a2,
        enum DEVICE_SCALE_FACTOR a3,
        struct IFileSystemTileItem **a4)
{
  struct IFileSystemTileItem *v8; // rbx
  CFileSystemTileItem *v9; // rax
  volatile int *v10; // rdx
  CFileSystemTileItem *v11; // rax
  int v12; // esi
  const GUID *v13; // rcx

  *a4 = 0LL;
  v8 = 0LL;
  v9 = (CFileSystemTileItem *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 && (v11 = CFileSystemTileItem::CFileSystemTileItem(v9), (v8 = v11) != 0LL) )
  {
    *((_DWORD *)v11 + 33) = a3;
    v12 = CFileSystemTileItem::_Initialize(v11, a1, a2);
    if ( v12 >= 0 )
    {
      *a4 = 0LL;
      if ( InlineIsEqualGUID(&GUID_8ffd1981_5ee9_4091_a061_b53b297ab9fc, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a4 = v8;
        (*(void (__fastcall **)(struct IFileSystemTileItem *))(*(_QWORD *)v8 + 8LL))(v8);
        v12 = 0;
      }
      else if ( InlineIsEqualGUID(v13, v13) )
      {
        *a4 = v8;
        v12 = 0;
        (*(void (__fastcall **)(struct IFileSystemTileItem *))(*(_QWORD *)v8 + 8LL))(v8);
      }
      else
      {
        v12 = -2147467262;
      }
    }
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFileSystemTileItem,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v8,
      v10);
  return (unsigned int)v12;
}
