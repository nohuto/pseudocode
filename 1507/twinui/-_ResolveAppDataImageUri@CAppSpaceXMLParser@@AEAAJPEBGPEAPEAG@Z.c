/*
 * XREFs of ?_ResolveAppDataImageUri@CAppSpaceXMLParser@@AEAAJPEBGPEAPEAG@Z @ 0x180313404
 * Callers:
 *     ?_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1803124C0 (-_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_EnsurePackageFullName@CAppSpaceXMLParser@@AEAAJXZ @ 0x180311A9C (-_EnsurePackageFullName@CAppSpaceXMLParser@@AEAAJXZ.c)
 *     ?_EnsurePackageInfo@CAppSpaceXMLParser@@AEAAJXZ @ 0x180311B1C (-_EnsurePackageInfo@CAppSpaceXMLParser@@AEAAJXZ.c)
 *     ?ConvertFileIUriToFilePath@TileUtils@@YAJPEAUIUri@@PEAPEAG@Z @ 0x180326014 (-ConvertFileIUriToFilePath@TileUtils@@YAJPEAUIUri@@PEAPEAG@Z.c)
 */

__int64 __fastcall CAppSpaceXMLParser::_ResolveAppDataImageUri(
        CAppSpaceXMLParser *this,
        LPCWSTR pwzURI,
        struct IUri *a3)
{
  int Error; // ebx
  HANDLE CurrentProcess; // rax
  __int64 v8; // rbx
  unsigned __int16 **v9; // r8
  IUri *ppURI; // [rsp+30h] [rbp-10h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-8h] BYREF
  TileUtils *v13; // [rsp+78h] [rbp+38h] BYREF

  Error = CAppSpaceXMLParser::_EnsurePackageFullName(this);
  if ( Error >= 0 )
  {
    ppURI = 0LL;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&ppURI);
    Error = CreateUri(pwzURI, 0x4000u, 0LL, &ppURI);
    if ( Error >= 0 )
    {
      Error = CAppSpaceXMLParser::_EnsurePackageInfo((const WCHAR **)this);
      if ( Error >= 0 )
      {
        Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&TokenHandle);
        CurrentProcess = GetCurrentProcess();
        if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          v13 = 0LL;
          v8 = *((_QWORD *)this + 29);
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v13);
          Error = AppDataIUriToFileIUri(ppURI, v8, 1LL, AppDataUriCallbackViaStateAPIset, TokenHandle, &v13);
          if ( Error >= 0 )
            Error = TileUtils::ConvertFileIUriToFilePath(v13, a3, v9);
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v13);
        }
        CAutoHandle<void *>::~CAutoHandle<void *>(&TokenHandle);
      }
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&ppURI);
  }
  return (unsigned int)Error;
}
