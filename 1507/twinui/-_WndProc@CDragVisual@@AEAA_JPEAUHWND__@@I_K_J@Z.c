/*
 * XREFs of ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804DDECC
 * Callers:
 *     ?s_WndProc@CDragVisual@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804DE0B0 (-s_WndProc@CDragVisual@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_OnAppWindowSizeChanged@CDragVisual@@AEAAXPEAX@Z @ 0x1804DD3F4 (-_OnAppWindowSizeChanged@CDragVisual@@AEAAXPEAX@Z.c)
 *     ?CDragVisualAcc_CreateInstance@@YAJPEAUIDragVisual@@AEBU_GUID@@PEAPEAX@Z @ 0x1804DFD68 (-CDragVisualAcc_CreateInstance@@YAJPEAUIDragVisual@@AEBU_GUID@@PEAPEAX@Z.c)
 */

LONG_PTR __fastcall CDragVisual::_WndProc(CDragVisual *this, HWND hWnd, UINT Msg, void *a4, LPARAM lParam)
{
  volatile int *v9; // rdx
  char v10; // r14
  LONG_PTR v11; // r15
  __int64 v12; // rdi
  _QWORD *v13; // rdi
  const struct _GUID *v14; // rdx
  IRawElementProviderSimple *el; // [rsp+50h] [rbp+8h] BYREF

  el = (IRawElementProviderSimple *)this;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&el);
  v10 = 0;
  v11 = 0LL;
  switch ( Msg )
  {
    case 0x10u:
      v10 = 1;
      goto LABEL_23;
    case 0x14u:
      v11 = 1LL;
      goto LABEL_25;
    case 0x21u:
      v11 = 3LL;
      goto LABEL_25;
  }
  if ( Msg != 61 )
  {
    switch ( Msg )
    {
      case 0x47u:
        goto LABEL_25;
      case 0x327u:
        CDragVisual::_OnAppWindowSizeChanged(this, a4);
        break;
      case 0x402u:
        v12 = *((_QWORD *)this + 17);
        if ( v12 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12 + 24LL))(*((_QWORD *)this + 17));
        break;
    }
    goto LABEL_24;
  }
  if ( *((_BYTE *)this + 288) && lParam == -25 )
  {
    v13 = (_QWORD *)((char *)this + 136);
    if ( !*((_QWORD *)this + 17) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
      if ( (int)CDragVisualAcc_CreateInstance((CDragVisual *)((char *)this + 64), v14, (void **)this + 17) >= 0 )
        PostMessageW(*((HWND *)this + 23), 0x402u, 0LL, 0LL);
    }
    el = 0LL;
    if ( *v13 )
    {
      Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&el, v9);
      if ( (**(int (__fastcall ***)(_QWORD, GUID *, IRawElementProviderSimple **))*v13)(
             *v13,
             &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
             &el) >= 0 )
      {
        v11 = UiaReturnRawElementProvider(*((HWND *)this + 23), (WPARAM)a4, -25LL, el);
        v10 = 1;
      }
    }
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&el, v9);
LABEL_23:
    if ( v10 )
      goto LABEL_25;
  }
LABEL_24:
  v11 = DefWindowProcW(hWnd, Msg, (WPARAM)a4, lParam);
LABEL_25:
  if ( this )
    (*(void (__fastcall **)(CDragVisual *))(*(_QWORD *)this + 16LL))(this);
  return v11;
}
