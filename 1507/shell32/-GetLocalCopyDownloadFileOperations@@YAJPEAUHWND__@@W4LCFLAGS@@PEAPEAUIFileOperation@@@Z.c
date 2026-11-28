/*
 * XREFs of ?GetLocalCopyDownloadFileOperations@@YAJPEAUHWND__@@W4LCFLAGS@@PEAPEAUIFileOperation@@@Z @ 0x1804FFEF8
 * Callers:
 *     ?_DownloadUsingFileOperation@CLocalCopyHelper@@IEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIFileOperationProgressSink@@@Z @ 0x1802BCA2C (-_DownloadUsingFileOperation@CLocalCopyHelper@@IEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIFileOperationPro.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateFileOperation @ 0x1804E9E74 (SHCreateFileOperation.c)
 */

__int64 __fastcall GetLocalCopyDownloadFileOperations(__int64 a1, char a2, __int64 *a3)
{
  unsigned int v5; // ebx
  void *v6; // r8
  int v7; // ebx
  __int64 v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+28h] [rbp-8h] BYREF

  *a3 = 0LL;
  v5 = 1149239824;
  if ( !a1 && (a2 & 0x10) == 0 )
    v5 = 1149240852;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  v7 = SHCreateFileOperation(a1, v5, v6, (__int64)&v10);
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
    v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v10)(
           v10,
           &GUID_6e6b51bb_09f7_41a4_a441_a0735a630db8,
           &v11);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, 2LL);
      if ( v7 >= 0 )
      {
        v8 = v10;
        if ( v10 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
          v8 = v10;
        }
        *a3 = v8;
        v7 = 0;
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  return (unsigned int)v7;
}
