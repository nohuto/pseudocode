/*
 * XREFs of ?Run@CAppSpaceLoadTask@@UEAAJXZ @ 0x1803367C0
 * Callers:
 *     <none>
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetThumbnailCacheIdFromShellItem@TileUtils@@YAJPEAUIShellItem@@PEA_K@Z @ 0x180323E24 (-GetThumbnailCacheIdFromShellItem@TileUtils@@YAJPEAUIShellItem@@PEA_K@Z.c)
 *     ?SynchronousParseAppSpace@@YAJPEBUAPPSPACE_DATA@@PEAPEAUIAppSpace@@W4APPSPACE_IMAGE_OPTIONS@@@Z @ 0x180336AA4 (-SynchronousParseAppSpace@@YAJPEBUAPPSPACE_DATA@@PEAPEAUIAppSpace@@W4APPSPACE_IMAGE_OPTIONS@@@Z.c)
 */

__int64 __fastcall CAppSpaceLoadTask::Run(CAppSpaceLoadTask *this)
{
  struct IShellItemVtbl *lpVtbl; // r12
  __int64 v3; // rdi
  char v4; // al
  volatile int *v5; // rdx
  HRESULT v6; // r13d
  HRESULT v7; // eax
  __int64 v8; // rcx
  unsigned __int64 *v9; // r8
  unsigned int v10; // r14d
  bool v11; // si
  HRESULT ThumbnailCacheIdFromShellItem; // eax
  __int64 v13; // rax
  volatile int *v14; // rdx
  __int64 v16; // [rsp+40h] [rbp-69h] BYREF
  _DWORD v17[4]; // [rsp+50h] [rbp-59h] BYREF
  __int64 v18; // [rsp+60h] [rbp-49h]
  __int64 v19; // [rsp+68h] [rbp-41h]
  __int64 v20; // [rsp+70h] [rbp-39h]
  __int64 v21; // [rsp+78h] [rbp-31h]
  int v22; // [rsp+80h] [rbp-29h]
  int v23; // [rsp+84h] [rbp-25h]
  int v24; // [rsp+88h] [rbp-21h]
  int v25; // [rsp+8Ch] [rbp-1Dh]
  __int64 v26; // [rsp+90h] [rbp-19h]
  __int64 v27; // [rsp+98h] [rbp-11h]
  __int64 v28; // [rsp+A0h] [rbp-9h]
  CEdgeUiInput *v29; // [rsp+A8h] [rbp-1h] BYREF
  int v30; // [rsp+B0h] [rbp+7h]
  int v31; // [rsp+B4h] [rbp+Bh]
  char v32; // [rsp+B8h] [rbp+Fh]
  void *v33; // [rsp+110h] [rbp+67h] BYREF
  void *ppv; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 v35; // [rsp+120h] [rbp+77h] BYREF
  struct IShellItem v36; // [rsp+128h] [rbp+7Fh] BYREF

  lpVtbl = 0LL;
  v17[0] = *((_DWORD *)this + 48);
  v17[1] = *((_DWORD *)this + 49);
  v3 = 0LL;
  v17[2] = *((_DWORD *)this + 50);
  v19 = *((_QWORD *)this + 13);
  v20 = *((_QWORD *)this + 16);
  v21 = *((_QWORD *)this + 19);
  v22 = *((_DWORD *)this + 44);
  v23 = *((_DWORD *)this + 45);
  v24 = *((_DWORD *)this + 46);
  v25 = *((_DWORD *)this + 47);
  v26 = *((_QWORD *)this + 10);
  v27 = *((_QWORD *)this + 26);
  v28 = *((_QWORD *)this + 27);
  v18 = *((_QWORD *)this + 6);
  v30 = *((_DWORD *)this + 58);
  v31 = *((_DWORD *)this + 59);
  v4 = *((_BYTE *)this + 240);
  *((_DWORD *)this + 51) = 1;
  v32 = v4;
  v35 = 0LL;
  v16 = 0LL;
  v29 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 28), &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( v6 >= 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v29, v5);
    v6 = (**(__int64 (__fastcall ***)(void *, GUID *, CEdgeUiInput **))ppv)(
           ppv,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v29);
    if ( v6 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      v7 = SynchronousParseAppSpace(v17, &v35, 1LL);
      v3 = v35;
      v6 = v7;
    }
  }
  v33 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  v33 = 0LL;
  if ( *((_QWORD *)this + 5)
    && (int)CMarshaledInterface::_Unmarshal((LPSTREAM **)this + 5, &GUID_d879551c_a2d1_f1ba_e36f_7033e994eca0, &v33, 1) >= 0 )
  {
    if ( v6 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_zq(v8, &AppSpaceLoadTaskSuccess, *((const wchar_t **)this + 13), *((_DWORD *)this + 44));
    v10 = *((_DWORD *)this + 44);
    v11 = v10 == 0;
    if ( *((_BYTE *)this + 240) )
    {
      v36.lpVtbl = 0LL;
      if ( v6 >= 0 )
      {
        ThumbnailCacheIdFromShellItem = TileUtils::GetThumbnailCacheIdFromShellItem(
                                          (TileUtils *)ppv,
                                          (LARGE_INTEGER *)&v36,
                                          v9);
        lpVtbl = v36.lpVtbl;
        v6 = ThumbnailCacheIdFromShellItem;
      }
      (*(void (__fastcall **)(void *, __int64, _QWORD, _QWORD, bool, struct IShellItemVtbl *, _DWORD, HRESULT, __int64))(*(_QWORD *)v33 + 40LL))(
        v33,
        v3,
        *((_QWORD *)this + 13),
        *((unsigned int *)this + 49),
        v11,
        lpVtbl,
        *((_DWORD *)this + 59),
        v6,
        v16);
    }
    else
    {
      v13 = *(_QWORD *)v33;
      if ( v6 < 0 )
        (*(void (__fastcall **)(void *, _QWORD, _QWORD, bool, HRESULT))(v13 + 32))(
          v33,
          *((_QWORD *)this + 13),
          v10,
          v11,
          v6);
      else
        (*(void (__fastcall **)(void *, __int64, _QWORD, _QWORD, bool))(v13 + 24))(
          v33,
          v3,
          *((_QWORD *)this + 13),
          *((unsigned int *)this + 49),
          v11);
    }
  }
  *((_DWORD *)this + 51) = 4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v29, v14);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  return (unsigned int)v6;
}
