/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@UIContextMenu2@@UIContextMenu3@@UIShellExtInit@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802DC6D0
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@UIContextMenu2@@UIContextMenu3@@UIShellExtInit@@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1802DC6E0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICon_ea_1802DC6E0.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@UIContextMenu2@@UIContextMenu3@@UIShellExtInit@@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1802DC6F0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICon_ea_1802DC6F0.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@UIContextMenu2@@UIContextMenu3@@UIShellExtInit@@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1802DC700 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICon_ea_1802DC700.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContextMenu,IContextMenu2,IContextMenu3,IShellExtInit>::AddRef(
        __int64 a1,
        volatile int *a2)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 36), a2);
}
