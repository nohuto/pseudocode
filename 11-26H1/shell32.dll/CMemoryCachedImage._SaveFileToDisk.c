/*
 * XREFs of ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z
 * Callers:
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 * Callees:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::CloneAndAssertSeekedToBeginning
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMemoryCachedImage::_SaveFileToDisk(CMemoryCachedImage *this, unsigned __int16 *a2, void *a3)
{
  int ImageResources; // eax
  unsigned int v6; // ebx
  int v7; // eax
  HRESULT v8; // eax
  __int64 v9; // rdx
  __int64 v11; // [rsp+30h] [rbp-20h]
  IStream *ppstm; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  ImageResources = CMemoryCachedImage::_CreateImageResources(this, a2, a3);
  v6 = ImageResources;
  if ( ImageResources >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v7 = anonymous_namespace_::CloneAndAssertSeekedToBeginning(*((_QWORD *)this + 1), &v13);
    v6 = v7;
    if ( v7 >= 0 )
    {
      ppstm = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
      v8 = SHCreateStreamOnFileEx(a2, 0x1021u, 0x80u, 1, 0LL, &ppstm);
      v6 = v8;
      if ( v8 >= 0 )
      {
        v11 = *((unsigned int *)this + 142);
        v8 = ((__int64 (__fastcall *)(IStream *, _QWORD))ppstm->lpVtbl->SetSize)(ppstm, (unsigned int)v11);
        v6 = v8;
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, IStream *, __int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 56LL))(
                 v13,
                 ppstm,
                 v11,
                 0LL,
                 0LL);
          v6 = v8;
          if ( v8 >= 0 )
          {
            v8 = ((__int64 (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->Commit)(ppstm, 4LL);
            v6 = v8;
            if ( v8 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
              v6 = 0;
              goto LABEL_15;
            }
            v9 = 728LL;
          }
          else
          {
            v9 = 727LL;
          }
        }
        else
        {
          v9 = 724LL;
        }
      }
      else
      {
        v9 = 719LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        715LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v7);
    }
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    711LL,
    (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)ImageResources);
  return v6;
}
