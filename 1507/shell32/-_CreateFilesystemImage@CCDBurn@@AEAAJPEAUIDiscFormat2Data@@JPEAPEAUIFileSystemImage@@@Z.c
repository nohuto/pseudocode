/*
 * XREFs of ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x1801F69D0
 * Callers:
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1801F5A40 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z @ 0x1801F4B54 (-_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z.c)
 *     ?_GetCurrentStashFolder@CCDBurn@@CAJPEAGIH@Z @ 0x1801F95B4 (-_GetCurrentStashFolder@CCDBurn@@CAJPEAGIH@Z.c)
 *     ?_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z @ 0x1801FBB68 (-_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z.c)
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z @ 0x1801FE284 (-_SetProgress@CCDBurn@@AEAAXK@Z.c)
 *     ?_SetStatus@CCDBurn@@AEAAXI@Z @ 0x1801FE2C4 (-_SetStatus@CCDBurn@@AEAAXI@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z @ 0x1801FE330 (-_SetTimeRemaining@CCDBurn@@AEAAXJ@Z.c)
 */

__int64 __fastcall CCDBurn::_CreateFilesystemImage(
        IPropertyBag **this,
        struct IDiscFormat2Data *a2,
        __int64 a3,
        struct IFileSystemImage **a4)
{
  unsigned int v7; // edx
  int Instance; // ebx
  OLECHAR *v9; // rdi
  struct IDiscFormat2DataVtbl *lpVtbl; // rax
  IPropertyBag *v11; // rcx
  OLECHAR *v12; // rdi
  unsigned int v13; // r8d
  SAFEARRAY *psa; // [rsp+30h] [rbp-D0h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR value[24]; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR psz[264]; // [rsp+80h] [rbp-80h] BYREF

  CCDBurn::_SetStatus((CCDBurn *)this, 0x3119u);
  CCDBurn::_SetTimeRemaining((CCDBurn *)this, 0);
  CCDBurn::_SetProgress((CCDBurn *)this, 0xAu);
  *(_QWORD *)SecuritySet = 0LL;
  v18 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_MsftFileSystemImage,
               0LL,
               0x17u,
               &GUID_2c941fe1_975b_59be_a960_9a2a262853a5,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = CCDBurn::_GetCurrentStashFolder(psz, v7, 1);
    if ( Instance >= 0 )
    {
      v9 = SysAllocString(psz);
      Instance = v9
               ? (*(__int64 (__fastcall **)(_QWORD, OLECHAR *))(**(_QWORD **)SecuritySet + 176LL))(
                   *(_QWORD *)SecuritySet,
                   v9)
               : -2147024882;
      SysFreeString(v9);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, __int64 *))a2->lpVtbl->get_Recorder)(a2, &v18);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)SecuritySet + 272LL))(
                       *(_QWORD *)SecuritySet,
                       v18);
          if ( Instance >= 0 )
          {
            Instance = CCDBurn::_IsMediaBlankFromIMAPI(a2, (int *)&psa, &v17);
            if ( Instance >= 0 )
            {
              if ( !(_DWORD)psa && !v17 )
              {
                lpVtbl = a2->lpVtbl;
                psa = 0LL;
                Instance = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, SAFEARRAY **))lpVtbl->get_MultisessionInterfaces)(
                             a2,
                             &psa);
                if ( Instance < 0 )
                  goto LABEL_24;
                Instance = (*(__int64 (__fastcall **)(_QWORD, SAFEARRAY *))(**(_QWORD **)SecuritySet + 448LL))(
                             *(_QWORD *)SecuritySet,
                             psa);
                if ( Instance >= 0 )
                {
                  v17 = 0;
                  Instance = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)SecuritySet + 352LL))(
                               *(_QWORD *)SecuritySet,
                               &v17);
                }
                SafeArrayDestroy(psa);
              }
              if ( Instance >= 0 )
              {
                v11 = this[86];
                value[0] = 0;
                Instance = PSPropertyBag_ReadStr(v11, L"Disc Label", value, 17);
                if ( Instance >= 0 )
                {
                  v12 = SysAllocString(value);
                  if ( v12 )
                    Instance = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *))(**(_QWORD **)SecuritySet + 120LL))(
                                 *(_QWORD *)SecuritySet,
                                 v12);
                  else
                    Instance = -2147024882;
                  SysFreeString(v12);
                  if ( Instance >= 0 )
                  {
                    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 432LL))(
                      *(_QWORD *)SecuritySet,
                      0LL);
                    Instance = CCDBurn::_AddStagedFilesToJolietImage(
                                 (CCDBurn *)this,
                                 *(struct IFileSystemImage **)SecuritySet,
                                 v13);
                    if ( Instance >= 0 )
                    {
                      *a4 = *(struct IFileSystemImage **)SecuritySet;
                      *(_QWORD *)SecuritySet = 0LL;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_24:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return (unsigned int)Instance;
}
