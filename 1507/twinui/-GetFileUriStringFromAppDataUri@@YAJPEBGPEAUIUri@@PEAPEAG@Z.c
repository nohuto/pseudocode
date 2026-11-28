/*
 * XREFs of ?GetFileUriStringFromAppDataUri@@YAJPEBGPEAUIUri@@PEAPEAG@Z @ 0x18055AB40
 * Callers:
 *     ?GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z @ 0x18055AA58 (-GetContactsProviderAppDataLocalFileUri@@YAJPEAPEAGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180548DF4 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 */

__int64 __fastcall GetFileUriStringFromAppDataUri(CallerIdentity *a1, struct IUri *a2, unsigned __int16 **a3)
{
  int PackageInfoFromPackageFullName; // ebx
  HANDLE CurrentProcess; // rax
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+78h] [rbp+28h] BYREF

  pv[0] = 0LL;
  PackageInfoFromPackageFullName = CallerIdentity::GetPackageInfoFromPackageFullName(
                                     a1,
                                     (const unsigned __int16 *)a2,
                                     &v11,
                                     (unsigned int *)pv);
  if ( PackageInfoFromPackageFullName >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&TokenHandle);
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle)
      || (PackageInfoFromPackageFullName = ResultFromKnownLastError(), PackageInfoFromPackageFullName >= 0) )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v8);
      PackageInfoFromPackageFullName = AppDataIUriToFileIUri(
                                         a2,
                                         pv[0],
                                         v11,
                                         AppDataUriCallbackViaStateAPIset,
                                         TokenHandle,
                                         &v8);
      if ( PackageInfoFromPackageFullName >= 0 )
        PackageInfoFromPackageFullName = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v8 + 56LL))(
                                           v8,
                                           a3);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v8);
    }
    CAutoHandle<void *>::~CAutoHandle<void *>(&TokenHandle);
  }
  CoTaskMemFree(pv[0]);
  return (unsigned int)PackageInfoFromPackageFullName;
}
