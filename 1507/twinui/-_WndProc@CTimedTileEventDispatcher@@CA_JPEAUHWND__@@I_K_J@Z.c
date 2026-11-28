/*
 * XREFs of ?_WndProc@CTimedTileEventDispatcher@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180128D60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ProcessWindowMessage@CTimedTileEventDispatcher@@UEAAJI_K_JPEAH@Z @ 0x180114E00 (-ProcessWindowMessage@CTimedTileEventDispatcher@@UEAAJI_K_JPEAH@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

LRESULT __fastcall CTimedTileEventDispatcher::_WndProc(HWND hWnd, UINT a2, WPARAM a3, const struct _GUID *a4)
{
  __int64 v4; // rsi
  HRESULT Instance; // ebx
  LPVOID v10; // rdi
  __int64 (__fastcall *v11)(CTimedTileEventDispatcher *, int, __int64, const struct _GUID *, int *); // rdi
  unsigned __int32 WindowLongW; // [rsp+30h] [rbp-20h]
  int v14; // [rsp+30h] [rbp-20h]
  CTimedTileEventDispatcher *v15; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-10h] BYREF
  int v17; // [rsp+88h] [rbp+38h] BYREF

  v4 = 0LL;
  v17 = 0;
  if ( a2 == 2 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
LABEL_9:
    if ( !v17 )
      return DefWindowProcW(hWnd, a2, a3, (LPARAM)a4);
    return v4;
  }
  ppv[0] = 0LL;
  WindowLongW = GetWindowLongW(hWnd, 0);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, ppv);
  if ( Instance >= 0 )
  {
    v10 = ppv[0];
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
    v14 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, CTimedTileEventDispatcher **))(*(_QWORD *)v10 + 40LL))(
            v10,
            WindowLongW,
            &GUID_12881463_abea_4452_a1a9_a16ac4158031,
            &v15);
    Instance = v14;
    if ( v14 >= 0 )
    {
      v11 = *(__int64 (__fastcall **)(CTimedTileEventDispatcher *, int, __int64, const struct _GUID *, int *))(*(_QWORD *)v15 + 24LL);
      if ( v11 == CTimedTileEventDispatcher::ProcessWindowMessage )
        CTimedTileEventDispatcher::ProcessWindowMessage(v15, a2, a3, a4, &v17);
      else
        v11(v15, a2, a3, a4, &v17);
      Instance = v14;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppv);
  if ( Instance >= 0 )
    goto LABEL_9;
  return v4;
}
