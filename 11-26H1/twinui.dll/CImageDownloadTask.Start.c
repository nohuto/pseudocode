/*
 * XREFs of ?Start@CImageDownloadTask@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0z_EventWriteTransfer
 *     McTemplateU0zq_EventWriteTransfer
 */

__int64 __fastcall CImageDownloadTask::Start(LPCWSTR *this)
{
  HRESULT v2; // ebx
  const wchar_t **v3; // rsi
  LPMONIKER v4; // rbx
  HRESULT (__cdecl *BindToStorage)(IMoniker *, IBindCtx *, IMoniker *, const IID *const, void **); // rdi
  int v6; // eax
  __int64 v7; // rcx
  int Buffer; // [rsp+60h] [rbp+30h] BYREF
  IBindCtx *ppBC; // [rsp+68h] [rbp+38h] BYREF
  LPMONIKER ppmk; // [rsp+70h] [rbp+40h] BYREF
  __int64 v12; // [rsp+78h] [rbp+48h] BYREF

  ppmk = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppmk);
  v2 = CreateURLMonikerEx(0LL, this[7], &ppmk, 1u);
  if ( v2 >= 0 )
  {
    ppBC = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppBC);
    v2 = CreateAsyncBindCtx(0, (IBindStatusCallback *)this - 1, 0LL, &ppBC);
    if ( v2 >= 0 )
    {
      v3 = this + 7;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      {
        McTemplateU0z_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &ConnectedSearch_ImageDownloaderDownloadUrlStart,
          *v3);
      }
      v4 = ppmk;
      v12 = 0LL;
      BindToStorage = ppmk->lpVtbl->BindToStorage;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      v6 = ((__int64 (__fastcall *)(LPMONIKER, IBindCtx *, _QWORD, GUID *, __int64 *))BindToStorage)(
             v4,
             ppBC,
             0LL,
             &GUID_0000000c_0000_0000_c000_000000000046,
             &v12);
      v2 = v6;
      if ( v6 < 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
        {
          McTemplateU0zq_EventWriteTransfer(v7, &ConnectedSearch_ImageDownloaderDownloadUrlStop, *v3, v6);
        }
      }
      else if ( !_InterlockedCompareExchange(&CImageDownloadTask::s_fMaxConnPerServerSet, 1, 0) )
      {
        Buffer = 10;
        InternetSetOptionW(0LL, 0x49u, &Buffer, 4u);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppBC);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppmk);
  return (unsigned int)v2;
}
