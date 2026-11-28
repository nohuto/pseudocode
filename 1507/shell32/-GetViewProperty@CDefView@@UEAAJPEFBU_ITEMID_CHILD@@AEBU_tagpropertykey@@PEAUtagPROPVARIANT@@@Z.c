/*
 * XREFs of ?GetViewProperty@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180277010
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::GetViewProperty(
        CDefView *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 v4; // rbx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, BOOL *); // rdi
  int v9; // eax
  int v10; // edi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0LL;
  *(_QWORD *)&a4->vt = 0LL;
  a4->hVal.QuadPart = 0LL;
  a4->bstrblobVal.pData = 0LL;
  v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, BOOL *))*((_QWORD *)this + 152);
  *(_QWORD *)SecuritySet = 0LL;
  if ( v8 )
  {
    v9 = (**v8)(v8, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, SecuritySet);
    v4 = *(_QWORD *)SecuritySet;
    v10 = v9;
  }
  else
  {
    v10 = -2147467259;
  }
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v4 + 88LL))(
            v4,
            a2,
            a3,
            a4);
  if ( v10 == -2147467262 )
    v10 = -2147467263;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return (unsigned int)v10;
}
