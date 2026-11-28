/*
 * XREFs of ?OnActivate@CFileSystemTileHost@@UEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_TYPE@@@Z @ 0x1802A5E30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::OnActivate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6)
{
  HRESULT Service; // ebx
  IUnknown *v9; // rcx
  __int64 v10; // rdi
  HRESULT v11; // eax
  int v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  void *ppvOut[2]; // [rsp+30h] [rbp-10h] BYREF

  Service = 0;
  if ( a6 != 2 )
  {
    v9 = *(IUnknown **)(a1 + 80);
    ppvOut[0] = 0LL;
    Service = IUnknown_QueryService(v9, &IID_IListControlProvider, &GUID_1fc45c07_9e35_4276_ad7f_08603aa0f60f, ppvOut);
    if ( Service < 0 )
      goto LABEL_12;
    Service = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**(_QWORD **)(a1 + 216) + 24LL))(
                *(_QWORD *)(a1 + 216),
                a3,
                &a6);
    if ( Service < 0 )
      goto LABEL_12;
    v10 = *(_QWORD *)(a1 + 176);
    v14 = 0LL;
    Service = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 120LL))(v10, a6, &v14);
    if ( Service >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut[0] + 24LL))(ppvOut[0], v14, &v13);
      if ( Service >= 0 )
      {
        if ( v13 == 1 )
        {
          v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 192) + 288LL))(
                  *(_QWORD *)(a1 + 192),
                  a6,
                  (*(_DWORD *)(a1 + 164) == 0 ? 4 : 0) | 1u);
LABEL_10:
          Service = v11;
          goto LABEL_11;
        }
        if ( v13 == 2 )
        {
          v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 192) + 288LL))(
                  *(_QWORD *)(a1 + 192),
                  a6,
                  2LL);
          goto LABEL_10;
        }
      }
    }
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  }
  return (unsigned int)Service;
}
