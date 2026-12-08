/*
 * XREFs of ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z
 * Callers:
 *     ??R_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ
 *     ?_GetImageDimensions@CSlideshowWorker@@AEAA_NPEBGPEAUtagSIZE@@@Z
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetStreamFromParsingName(char *a1, __int64 a2, struct IStream **a3)
{
  __int64 v5; // r8
  const char *v6; // r9
  int Data; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem2 *ppv; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v11[2]; // [rsp+40h] [rbp-20h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Data = CreateItemFromPathFindData(a1, &ppv, v5, v6);
  if ( Data >= 0 )
  {
    ppbc = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
    ppbc = 0LL;
    Data = CreateBindCtx(0, &ppbc);
    if ( Data >= 0 )
    {
      v11[0] = 16LL;
      v11[1] = 0LL;
      Data = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v11);
      if ( Data >= 0 )
      {
        Data = ((__int64 (__fastcall *)(struct IShellItem2 *, LPBC, const GUID *, GUID *, struct IStream **))ppv->lpVtbl->BindToHandler)(
                 ppv,
                 ppbc,
                 &BHID_Stream,
                 &GUID_0000000c_0000_0000_c000_000000000046,
                 a3);
      }
      else
      {
        SafeRelease<IUpdatableItemSet>((IUnknown *)&ppbc);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Data;
}
