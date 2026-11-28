/*
 * XREFs of ?_GetContextMenuFromView@@YAJPEAUIUnknown@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x1803076B8
 * Callers:
 *     ?SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x1803053D0 (-SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUICon.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FDC68 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _GetContextMenuFromView(struct IUnknown *a1, char a2, __int64 a3)
{
  HRESULT CurrentView; // ebx
  __int64 v7; // rdx
  int v8; // edi
  int v9; // edi
  int v10; // edi
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  int v13; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF

  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  CurrentView = IUnknown_QueryCurrentView(a1, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&punk);
  if ( CurrentView >= 0 )
  {
    v15 = 0LL;
    v13 = 0;
    if ( (a2 & 0x10) != 0
      && (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15),
          ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
            punk,
            &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
            &v15) >= 0)
      && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v15 + 56LL))(v15, 1LL, &v13) >= 0
      && v13 )
    {
      v7 = 2147483649LL;
    }
    else
    {
      v8 = a2 & 0xF;
      if ( !v8 )
      {
        CurrentView = -2147467259;
        goto LABEL_19;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        CurrentView = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        if ( CurrentView >= 0 )
          CurrentView = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          0LL,
                          &BHID_SFUIObject,
                          &GUID_000214e4_0000_0000_c000_000000000046,
                          a3);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        goto LABEL_19;
      }
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 2 )
        {
          CurrentView = -2147024809;
LABEL_19:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          goto LABEL_20;
        }
        v7 = 0LL;
      }
      else
      {
        v7 = 2147483650LL;
      }
    }
    CurrentView = ((__int64 (__fastcall *)(IUnknown *, __int64, GUID *, __int64))punk->lpVtbl[5].QueryInterface)(
                    punk,
                    v7,
                    &GUID_000214e4_0000_0000_c000_000000000046,
                    a3);
    goto LABEL_19;
  }
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return (unsigned int)CurrentView;
}
