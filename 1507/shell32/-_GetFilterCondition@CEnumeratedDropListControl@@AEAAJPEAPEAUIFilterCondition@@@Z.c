/*
 * XREFs of ?_GetFilterCondition@CEnumeratedDropListControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1802FDE6C
 * Callers:
 *     ?v_GetValue@CEnumeratedDropListControl@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180300200 (-v_GetValue@CEnumeratedDropListControl@@MEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CEnumeratedDropListControl::_GetFilterCondition(
        CEnumeratedDropListControl *this,
        struct IFilterCondition **a2)
{
  __int64 v3; // rdi
  int v5; // ebx
  int v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 46);
  v8 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v3 + 32LL))(
         v3,
         *((unsigned int *)this + 88),
         &GUID_11e1fbf9_2d56_4a6b_8db3_7cd193a471f2,
         &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, &v7);
    if ( v5 >= 0 )
    {
      if ( v7 == 1 )
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IFilterCondition **))(**((_QWORD **)this + 46)
                                                                                           + 40LL))(
               *((_QWORD *)this + 46),
               *((unsigned int *)this + 88),
               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               a2);
      else
        v5 = -2147467259;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  return (unsigned int)v5;
}
