/*
 * XREFs of ??RRequestAppSpaceFunctor@@QEAAJPEAUITileItem@@_N@Z @ 0x180334490
 * Callers:
 *     ?s_ApplyToTileItem@RequestAppSpaceFunctor@@SAJPEAUIAppSpaceLoadSink@@PEAUITileDataQueue@@IW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@2PEAUIStream@@U_FILETIME@@5PEAUITileItem@@_N@Z @ 0x180334C24 (-s_ApplyToTileItem@RequestAppSpaceFunctor@@SAJPEAUIAppSpaceLoadSink@@PEAUITileDataQueue@@IW4DEVI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall RequestAppSpaceFunctor::operator()(__int64 a1, __int64 *a2, char a3)
{
  int v6; // esi
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64 *, __int64 *); // rbx
  volatile int *v10; // rdx
  __int64 v11; // rax
  volatile int *v12; // rdx
  void (__fastcall ***v14)(_QWORD, GUID *, CEdgeUiInput **); // [rsp+20h] [rbp-59h] BYREF
  int v15; // [rsp+28h] [rbp-51h] BYREF
  __int64 v16; // [rsp+30h] [rbp-49h] BYREF
  int v17; // [rsp+38h] [rbp-41h]
  __int128 v18; // [rsp+40h] [rbp-39h]
  __int128 v19; // [rsp+50h] [rbp-29h]
  __int64 v20; // [rsp+60h] [rbp-19h]
  __int64 v21; // [rsp+68h] [rbp-11h]
  __int64 v22; // [rsp+70h] [rbp-9h]
  __int64 v23; // [rsp+78h] [rbp-1h]
  __int64 v24; // [rsp+80h] [rbp+7h]
  CEdgeUiInput *v25; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+90h] [rbp+17h]
  char v27; // [rsp+98h] [rbp+1Fh]
  _BYTE v28[16]; // [rsp+A0h] [rbp+27h] BYREF
  int v29; // [rsp+E8h] [rbp+6Fh] BYREF
  int v30; // [rsp+F8h] [rbp+7Fh] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a2 + 80))(a2, &v30);
  if ( v6 >= 0 && ((v30 & 1) == 0 || !*(_DWORD *)(a1 + 24)) )
  {
    v7 = *a2;
    v29 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64 *, int *))(v7 + 160))(a2, &v29);
    if ( v6 >= 0 )
    {
      v16 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v8 = *a2;
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v9 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(v8 + 144);
      v21 = 0LL;
      v22 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0;
      v6 = v9(a2, &v16);
      if ( v6 >= 0 )
      {
        HIDWORD(v16) = v29;
        v17 = v30;
        v20 = *(_QWORD *)(a1 + 24);
        v21 = *(_QWORD *)(a1 + 32);
        v23 = *(_QWORD *)(a1 + 40);
        v24 = *(_QWORD *)(a1 + 48);
        *(_QWORD *)&v18 = *(_QWORD *)(a1 + 16);
        LODWORD(v26) = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 704))(a2);
        *((_QWORD *)&v18 + 1) = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 72))(a2);
        v22 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 192))(a2);
        *(_QWORD *)&v19 = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 200))(a2);
        *((_QWORD *)&v19 + 1) = (*(__int64 (__fastcall **)(__int64 *))(*a2 + 56))(a2);
        v11 = *a2;
        v27 = a3;
        v6 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *, int *))(v11 + 208))(a2, v28, &v15);
        if ( v6 >= 0 )
        {
          HIDWORD(v26) = v15;
          v14 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
          v6 = (*(__int64 (__fastcall **)(__int64 *, void (__fastcall ****)(_QWORD, GUID *, CEdgeUiInput **)))(*a2 + 168))(
                 a2,
                 &v14);
          if ( v6 >= 0 )
          {
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v25, v12);
            (**v14)(v14, &GUID_00000000_0000_0000_c000_000000000046, &v25);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
          if ( v6 >= 0 )
            v6 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *, _QWORD))(**(_QWORD **)(a1 + 8) + 56LL))(
                   *(_QWORD *)(a1 + 8),
                   a2,
                   &v16,
                   *(_QWORD *)a1);
        }
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v25, v10);
    }
  }
  return (unsigned int)v6;
}
