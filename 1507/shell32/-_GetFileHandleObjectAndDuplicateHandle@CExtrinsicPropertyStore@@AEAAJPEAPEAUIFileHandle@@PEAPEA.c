/*
 * XREFs of ?_GetFileHandleObjectAndDuplicateHandle@CExtrinsicPropertyStore@@AEAAJPEAPEAUIFileHandle@@PEAPEAXK@Z @ 0x1803BF398
 * Callers:
 *     ?_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ @ 0x1803BED90 (-_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_DuplicateHandle@?A0x514995f8@@YAJPEAXPEAPEAX@Z @ 0x1803BF2D8 (-_DuplicateHandle@-A0x514995f8@@YAJPEAXPEAPEAX@Z.c)
 *     ?CreatePlaceholderFileHandleObject@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKKW4MCFFLAGS@@W4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAUIFileHandle@@@Z @ 0x180432FA4 (-CreatePlaceholderFileHandleObject@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKKW4MCFFLAGS@.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::_GetFileHandleObjectAndDuplicateHandle(
        CExtrinsicPropertyStore *this,
        struct IFileHandle **a2,
        void **a3,
        unsigned int a4)
{
  int PlaceholderFileHandleObject; // esi
  void **v9; // r8
  struct IFileHandle *v10; // rax
  HANDLE TargetHandle; // [rsp+40h] [rbp-28h] BYREF
  HANDLE hSourceHandle; // [rsp+48h] [rbp-20h] BYREF
  struct IFileHandle *v14; // [rsp+50h] [rbp-18h] BYREF

  *a2 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
  PlaceholderFileHandleObject = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFileHandleObject(
                                  *((_QWORD *)this + 11),
                                  a4);
  if ( PlaceholderFileHandleObject >= 0 )
  {
    TargetHandle = 0LL;
    PlaceholderFileHandleObject = (*(__int64 (__fastcall **)(struct IFileHandle *, HANDLE *))(*(_QWORD *)v14 + 24LL))(
                                    v14,
                                    &hSourceHandle);
    if ( PlaceholderFileHandleObject >= 0 )
    {
      PlaceholderFileHandleObject = `anonymous namespace'::_DuplicateHandle(hSourceHandle, &TargetHandle, v9);
      (*(void (__fastcall **)(struct IFileHandle *))(*(_QWORD *)v14 + 32LL))(v14);
      if ( PlaceholderFileHandleObject >= 0 )
      {
        v10 = v14;
        v14 = 0LL;
        *a2 = v10;
        *a3 = TargetHandle;
      }
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
  return (unsigned int)PlaceholderFileHandleObject;
}
