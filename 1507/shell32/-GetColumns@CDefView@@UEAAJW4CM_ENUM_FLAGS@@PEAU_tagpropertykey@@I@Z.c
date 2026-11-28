/*
 * XREFs of ?GetColumns@CDefView@@UEAAJW4CM_ENUM_FLAGS@@PEAU_tagpropertykey@@I@Z @ 0x1802756F0
 * Callers:
 *     ?_GetPropertyKeysForTextFilter@CDefView@@AEAAJPEAPEAU_tagpropertykey@@PEAI@Z @ 0x180283B34 (-_GetPropertyKeysForTextFilter@CDefView@@AEAAJPEAPEAU_tagpropertykey@@PEAI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::GetColumns(CDefView *this, unsigned int a2, struct _tagpropertykey *a3, unsigned int a4)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rdi
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF

  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 160);
  v10 = 0LL;
  v8 = (**v4)(v4, &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453, &v10);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *, _QWORD))(*(_QWORD *)v10 + 48LL))(
           v10,
           a2,
           a3,
           a4);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)v8;
}
