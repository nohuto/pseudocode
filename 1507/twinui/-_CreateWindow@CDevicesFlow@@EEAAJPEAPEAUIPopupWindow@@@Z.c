/*
 * XREFs of ?_CreateWindow@CDevicesFlow@@EEAAJPEAPEAUIPopupWindow@@@Z @ 0x180474420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateWindow@CFlowBase@@MEAAJPEAPEAUIPopupWindow@@@Z @ 0x18048A200 (-_CreateWindow@CFlowBase@@MEAAJPEAPEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall CDevicesFlow::_CreateWindow(CDevicesFlow *this, struct IPopupWindow **a2)
{
  int v4; // ebx
  struct IPopupWindow **v5; // rbx
  __int64 v6; // rsi
  struct IPopupWindow *v7; // rdi
  struct IPopupWindow *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v9);
  v4 = CFlowBase::_CreateWindow(this, &v9);
  if ( v4 >= 0 )
  {
    v5 = (struct IPopupWindow **)((char *)this + 240);
    v6 = *((_QWORD *)this + 30);
    if ( !v6 )
    {
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 30);
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
      v7 = v9;
      *v5 = v9;
      v4 = 0;
LABEL_5:
      v9 = 0LL;
      *a2 = v7;
      goto LABEL_6;
    }
    v7 = v9;
    v4 = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64))(*(_QWORD *)v9 + 144LL))(v9, v6);
    if ( v4 >= 0 )
      goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v4;
}
