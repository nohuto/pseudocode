/*
 * XREFs of ?EnsureWicDecodableImageStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x18024E8F4
 * Callers:
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x18021F9C0 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 *     ?_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x180235C50 (-_DecodeImage@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x18024E6CC (-s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnsureWicDecodableImageStream(struct IStream *a1, struct IStream **a2)
{
  HRESULT v4; // edi
  __int64 v5; // rcx
  __int64 v6; // r14
  struct IStream *v7; // rax
  unsigned int v9; // [rsp+30h] [rbp-59h] BYREF
  LPSTREAM ppstm; // [rsp+38h] [rbp-51h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-49h] BYREF
  __int16 v12; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v13; // [rsp+4Ah] [rbp-3Fh]
  int v14; // [rsp+4Eh] [rbp-3Bh]
  unsigned int v15; // [rsp+52h] [rbp-37h]
  _BYTE v16[16]; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v17; // [rsp+70h] [rbp-19h]
  int v18; // [rsp+74h] [rbp-15h]

  *a2 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, _QWORD, _QWORD))a1->lpVtbl->Seek)(a1, 0LL, 0LL, 0LL);
  if ( v4 >= 0 )
  {
    v9 = 0;
    v11 = 0;
    v4 = ((__int64 (__fastcall *)(struct IStream *, unsigned int *, __int64, unsigned int *))a1->lpVtbl->Read)(
           a1,
           &v9,
           4LL,
           &v11);
    if ( v4 < 0
      || (v4 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, _QWORD, _QWORD))a1->lpVtbl->Seek)(a1, 0LL, 0LL, 0LL),
          v4 < 0)
      || v11 >= 4 && (v9 == 108 || v9 <= 0x38 && (v5 = 0x110010000001000LL, _bittest64(&v5, v9)) || v9 == 124) )
    {
      memset_0(v16, 0, 0x50uLL);
      if ( v4 >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(struct IStream *, _BYTE *, __int64))a1->lpVtbl->Stat)(a1, v16, 1LL);
        if ( v4 >= 0 && v18 )
          return (unsigned int)-2147467259;
        if ( v4 < 0 )
          return (unsigned int)v4;
        v6 = v17;
        if ( v17 < v9 )
          return (unsigned int)-2147467259;
        v14 = 0;
        v12 = 19778;
        v15 = v9 + 14;
        v13 = v17 + 14;
        ppstm = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
        v4 = CreateStreamOnHGlobal(0LL, 1, &ppstm);
        if ( v4 >= 0 )
        {
          v4 = ((__int64 (__fastcall *)(LPSTREAM, __int16 *, __int64))ppstm->lpVtbl->Write)(ppstm, &v12, 14LL);
          if ( v4 >= 0 )
          {
            v4 = ((__int64 (__fastcall *)(struct IStream *, LPSTREAM, __int64, _QWORD, _QWORD))a1->lpVtbl->CopyTo)(
                   a1,
                   ppstm,
                   v6,
                   0LL,
                   0LL);
            if ( v4 >= 0 )
            {
              v4 = ((__int64 (__fastcall *)(LPSTREAM, _QWORD, _QWORD, _QWORD))ppstm->lpVtbl->Seek)(ppstm, 0LL, 0LL, 0LL);
              if ( v4 >= 0 )
              {
                v7 = ppstm;
                ppstm = 0LL;
                *a2 = v7;
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
      }
    }
    else
    {
      ((void (__fastcall *)(struct IStream *))a1->lpVtbl->AddRef)(a1);
      *a2 = a1;
    }
  }
  return (unsigned int)v4;
}
