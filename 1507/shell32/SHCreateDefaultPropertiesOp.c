/*
 * XREFs of SHCreateDefaultPropertiesOp @ 0x1802533C0
 * Callers:
 *     SHSetDefaultProperties @ 0x180253500 (SHSetDefaultProperties.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHAddDefaultProperties @ 0x1802531C4 (SHAddDefaultProperties.c)
 */

HRESULT __stdcall SHCreateDefaultPropertiesOp(IShellItem *psi, IFileOperation **ppFileOp)
{
  HRESULT Instance; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-38h] BYREF
  struct IPropertyChangeArray *v7; // [rsp+38h] [rbp-30h] BYREF

  *ppFileOp = 0LL;
  v7 = 0LL;
  Instance = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)&v7);
  if ( Instance >= 0 )
  {
    Instance = SHAddDefaultProperties(psi, v7);
    if ( Instance >= 0 )
    {
      punk = 0LL;
      Instance = CoCreateInstance(
                   &CLSID_FileOperation,
                   0LL,
                   3u,
                   &GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8,
                   (LPVOID *)&punk);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, struct IPropertyChangeArray *))punk->lpVtbl[2].Release)(
                     punk,
                     v7);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, IShellItem *))punk->lpVtbl[3].Release)(punk, psi);
          if ( Instance >= 0 )
            IUnknown_Set((IUnknown **)ppFileOp, punk);
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  return Instance;
}
