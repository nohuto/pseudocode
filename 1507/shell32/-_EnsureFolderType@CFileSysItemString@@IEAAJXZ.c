/*
 * XREFs of ?_EnsureFolderType@CFileSysItemString@@IEAAJXZ @ 0x18043CC5C
 * Callers:
 *     ?PerceivedType@CFileSysItemString@@QEAA?AW4tagPERCEIVED@@XZ @ 0x18043C074 (-PerceivedType@CFileSysItemString@@QEAA-AW4tagPERCEIVED@@XZ.c)
 *     ?_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18043C920 (-_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFileSysItemString::_EnsureFolderType(CFileSysItemString *this)
{
  IShellFolder *v2; // rax
  IShellFolder *v3; // rcx
  HRESULT v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-20h] BYREF

  *(_QWORD *)SecuritySet = 0LL;
  v2 = (IShellFolder *)*((_QWORD *)this + 72);
  if ( v2 )
    v3 = v2 + 6;
  else
    v3 = 0LL;
  v4 = SHBindToObject(
         v3,
         *((LPCITEMIDLIST *)this + 75),
         0LL,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (void **)SecuritySet);
  if ( v4 >= 0 )
  {
    v6 = 0LL;
    v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))SecuritySet)(
           *(_QWORD *)SecuritySet,
           &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
           &v6);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 24LL))(v6, (char *)this + 1156);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return (unsigned int)v4;
}
