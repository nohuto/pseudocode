/*
 * XREFs of ?_AddToRecentDocs@CDefFolderMenu@@AEAAXXZ @ 0x18001E840
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180071140 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDefFolderMenu::_AddToRecentDocs(CDefFolderMenu *this)
{
  unsigned int v1; // r13d
  unsigned int v3; // ecx
  __int64 v4; // rsi
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rcx
  int v8; // r14d
  unsigned int v9; // esi
  unsigned int v10; // eax
  int v11; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v12; // [rsp+24h] [rbp-2Ch] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF

  v1 = 0;
  if ( *((_QWORD *)this + 27) && *((_QWORD *)this + 19) && *((_DWORD *)this + 58) )
  {
    v11 = 0;
    do
    {
      v3 = 16;
      if ( *((_DWORD *)this + 58) < 0x10u )
        v3 = *((_DWORD *)this + 58);
      if ( v1 >= v3 )
        break;
      v4 = *((_QWORD *)this + 19);
      v5 = *((_QWORD *)this + 28);
      v12 = 536936448;
      if ( (*(int (__fastcall **)(__int64, __int64, __int64, unsigned int *))(*(_QWORD *)v4 + 72LL))(
             v4,
             1LL,
             v5 + 8LL * v1,
             &v12) < 0
        || (v12 & 0x20010000) != 0 )
      {
        v6 = v11;
      }
      else
      {
        STORAGE_SHAddToRecentDocs(1LL, *((_QWORD *)this + 27));
        v6 = 1;
        v11 = 1;
      }
      ++v1;
    }
    while ( !v6 );
  }
  else
  {
    v7 = *((_QWORD *)this + 16);
    if ( v7 )
    {
      v14 = 0LL;
      if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(v7, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v14) >= 0
        && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 56LL))(v14, &v12) >= 0 )
      {
        v8 = 0;
        v9 = 0;
        do
        {
          v10 = 16;
          if ( v12 < 0x10 )
            v10 = v12;
          if ( v9 >= v10 )
            break;
          v13 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 64LL))(v14, v9, &v13) >= 0
            && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v13 + 48LL))(v13, 536936448LL, &v11) >= 0
            && (v11 & 0x20010000) == 0 )
          {
            v15 = 0LL;
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, &v15) >= 0 )
            {
              STORAGE_SHAddToRecentDocs(8LL, v15);
              v8 = 1;
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v15);
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v13);
          ++v9;
        }
        while ( !v8 );
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
    }
  }
}
