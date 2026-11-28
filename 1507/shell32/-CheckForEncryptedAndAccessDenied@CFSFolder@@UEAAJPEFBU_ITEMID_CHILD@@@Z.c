/*
 * XREFs of ?CheckForEncryptedAndAccessDenied@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1803F3040
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x180409FF8 (-IsPinRequired@CEfsUtil@@QEAAJPEAH@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 */

__int64 __fastcall CFSFolder::CheckForEncryptedAndAccessDenied(CFSFolder *this, const ITEMIDLIST *a2)
{
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  CFSFolder *v5; // rcx
  const struct IDFOLDER *v6; // rax
  signed int IsPinRequired; // ebx
  const struct _ITEMIDLIST_RELATIVE *v8; // rax
  CFSFolder *v9; // rcx
  int v10; // eax
  HANDLE FileW; // rax
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR *v14; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+50h] [rbp-B0h]
  void *lpMem; // [rsp+58h] [rbp-A8h]
  _BYTE v17[600]; // [rsp+60h] [rbp-A0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+2B8h] [rbp+1B8h]
  WCHAR FileName[264]; // [rsp+500h] [rbp+400h] BYREF

  ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a2);
  v6 = CFSFolder::_IsValidID(v5, ID);
  CFileSysItemString::CFileSysItemString(
    (CFileSysItemString *)v17,
    (CFSFolder *)((char *)this - 312),
    (const struct _ITEMIDLIST_RELATIVE *)a2,
    v6);
  IsPinRequired = 0;
  v8 = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(pidl);
  if ( (*((_WORD *)CFSFolder::_IsValidID(v9, v8) + 6) & 0x4000) != 0 )
  {
    IsPinRequired = (*(__int64 (__fastcall **)(CFSFolder *, LPCITEMIDLIST, WCHAR *, __int64))(*(_QWORD *)this + 72LL))(
                      this,
                      pidl,
                      FileName,
                      260LL);
    if ( IsPinRequired >= 0 )
    {
      lpMem = 0LL;
      v15 = 0;
      v14 = FileName;
      IsPinRequired = CEfsUtil::IsPinRequired((CEfsUtil *)&v14, &v13);
      if ( IsPinRequired == -2147467263 )
      {
        v10 = 0;
        IsPinRequired = 0;
      }
      else
      {
        v10 = v13;
      }
      if ( IsPinRequired >= 0 )
      {
        if ( v10 )
        {
          IsPinRequired = -2147024891;
        }
        else
        {
          FileW = CreateFileW(FileName, 0x80000000, 7u, 0LL, 3u, 0, 0LL);
          if ( FileW == (HANDLE)-1LL )
            IsPinRequired = ResultFromKnownLastError();
          else
            CloseHandle(FileW);
        }
      }
      CZeroInitNew::operator delete(lpMem);
    }
  }
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v17);
  return (unsigned int)IsPinRequired;
}
