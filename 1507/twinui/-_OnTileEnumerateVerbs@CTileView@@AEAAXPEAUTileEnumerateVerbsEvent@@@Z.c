/*
 * XREFs of ?_OnTileEnumerateVerbs@CTileView@@AEAAXPEAUTileEnumerateVerbsEvent@@@Z @ 0x1802D876C
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIResizableElement@@@@YAPEAUIResizableElement@@PEAVElement@DirectUI@@@Z @ 0x1802CC004 (--$element_interface_cast@UIResizableElement@@@@YAPEAUIResizableElement@@PEAVElement@DirectUI@@@.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180330FF4 (--$As@UIShellItem2@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellItem.c)
 */

void __fastcall CTileView::_OnTileEnumerateVerbs(CTileView *this, struct TileEnumerateVerbsEvent *a2)
{
  __int64 v4; // rax
  __int64 v5; // r15
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v4 = element_interface_cast<IResizableElement>(*((_QWORD *)a2 + 1));
  v6 = 0LL;
  v5 = v4;
  if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem2>((char *)a2 + 56, &v6) >= 0 )
    *((_BYTE *)a2 + 24) = (*(int (__fastcall **)(_QWORD, __int64, __int64, char *))(**((_QWORD **)this + 33) + 40LL))(
                            *((_QWORD *)this + 33),
                            v6,
                            v5,
                            (char *)a2 + 80) >= 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
}
