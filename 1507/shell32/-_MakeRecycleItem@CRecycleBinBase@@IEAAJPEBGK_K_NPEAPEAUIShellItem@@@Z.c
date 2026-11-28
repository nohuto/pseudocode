/*
 * XREFs of ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x1804598C0
 * Callers:
 *     ?RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z @ 0x180458AD0 (-RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1804595B0 (-_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z @ 0x180459ADC (-_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z.c)
 *     ?_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z @ 0x180459EE8 (-_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z.c)
 *     MoveFileWithUsnSourceInfo @ 0x1805819AC (MoveFileWithUsnSourceInfo.c)
 */

__int64 __fastcall CRecycleBinBase::_MakeRecycleItem(
        CRecycleBinBase *this,
        LPCWSTR lpExistingFileName,
        char a3,
        unsigned __int64 a4,
        bool a5,
        struct IShellItem **a6)
{
  int v9; // ebx
  signed int NamedSecurityInfoW; // eax
  signed int v11; // edi
  CRecycleBinBase *v12; // rcx
  signed int Error; // eax
  PACL *ppDacl; // [rsp+28h] [rbp-D8h]
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+60h] [rbp-A0h] BYREF
  PACL pDacl; // [rsp+68h] [rbp-98h] BYREF
  WORD pControl[2]; // [rsp+70h] [rbp-90h] BYREF
  DWORD dwRevision[3]; // [rsp+74h] [rbp-8Ch] BYREF
  WCHAR NewFileName[264]; // [rsp+80h] [rbp-80h] BYREF

  if ( a6 )
    *a6 = 0LL;
  v9 = CRecycleBinBase::_PreRecycleItem(this, lpExistingFileName, a3, a4, NewFileName, (unsigned __int64)ppDacl);
  if ( v9 >= 0 )
  {
    pControl[0] = 0;
    NamedSecurityInfoW = GetNamedSecurityInfoW(
                           lpExistingFileName,
                           SE_FILE_OBJECT,
                           4u,
                           0LL,
                           0LL,
                           &pDacl,
                           0LL,
                           &pSecurityDescriptor);
    v11 = NamedSecurityInfoW;
    if ( NamedSecurityInfoW > 0 )
      v11 = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
    if ( v11 >= 0 )
      GetSecurityDescriptorControl(pSecurityDescriptor, pControl, dwRevision);
    if ( *((_DWORD *)this + 36) || a5 )
    {
      Error = MoveFileWithUsnSourceInfo(lpExistingFileName, NewFileName, 2LL);
    }
    else
    {
      if ( MoveFileExW(lpExistingFileName, NewFileName, 2u) )
      {
        v9 = 0;
        goto LABEL_15;
      }
      Error = ResultFromKnownLastError();
    }
    v9 = Error;
    if ( Error < 0 )
    {
LABEL_23:
      if ( v11 >= 0 )
        LocalFree(pSecurityDescriptor);
      if ( v9 < 0 )
        CRecycleBinBase::_RemoveRecycleData(v12, NewFileName);
      return (unsigned int)v9;
    }
LABEL_15:
    if ( v11 >= 0 )
    {
      v12 = (CRecycleBinBase *)pDacl;
      if ( pDacl )
        TreeSetNamedSecurityInfoW(
          NewFileName,
          SE_FILE_OBJECT,
          ((pControl[0] & 0x1000) != 0 ? 0x80000000 : 0x20000000) | 4,
          0LL,
          0LL,
          pDacl,
          0LL,
          1u,
          (FN_PROGRESS)CStateChangeRegistryPackageChangeListener::SetProgressForApp,
          ProgressInvokePrePostError,
          0LL);
    }
    if ( *((_DWORD *)this + 15) )
      *((_DWORD *)this + 16) = 1;
    else
      SHChangeNotify((a3 & 0x10) != 0 ? 8 : 2, 5u, NewFileName, 0LL);
    if ( a6 )
      CRecycleBinBase::_GetShellItem(this, NewFileName, a6);
    goto LABEL_23;
  }
  return (unsigned int)v9;
}
