/*
 * XREFs of CreateFileSystemTileUIFactory @ 0x1803420BC
 * Callers:
 *     ?_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ @ 0x1802A7244 (-_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveLauncherKeyStrokeForward@@U?$InterfaceList@UITfKeyTraceEventSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802A09F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveLauncherKeyStrokeForward@@U-$InterfaceList@U.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UITileUIFactory@@U?$InterfaceList@UIPickerThemeChange@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UITileUIFactory@@U?$InterfaceList@UIPickerThemeChange@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180341E90 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UITileUIFactory@@U-$InterfaceList@UIPickerThemeChange@.c)
 *     ??0CFileSystemTileUIFactory@@QEAA@W4TOUCHVIEW_VIEW_MODE@@W4ITEM_IMAGE_RENDERER_FLAGS@@PEAUIDeferredImageLoader@@@Z @ 0x180341F34 (--0CFileSystemTileUIFactory@@QEAA@W4TOUCHVIEW_VIEW_MODE@@W4ITEM_IMAGE_RENDERER_FLAGS@@PEAUIDefer.c)
 */

__int64 __fastcall CreateFileSystemTileUIFactory(int a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rbx
  void *v9; // rax
  volatile int *v10; // rdx
  __int64 v11; // rax
  unsigned int v12; // edi

  *a4 = 0LL;
  v6 = 0LL;
  v9 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 && (v11 = CFileSystemTileUIFactory::CFileSystemTileUIFactory((__int64)v9, a1, a2, a3), (v6 = v11) != 0) )
    v12 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileUIFactory,Microsoft::WRL::Details::InterfaceList<IPickerThemeChange,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
            v11,
            &GUID_be239412_5395_20b9_3cc8_624a3bd4b531,
            a4);
  else
    v12 = -2147024882;
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherKeyStrokeForward,Microsoft::WRL::Details::InterfaceList<ITfKeyTraceEventSink,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v6,
      v10);
  return v12;
}
