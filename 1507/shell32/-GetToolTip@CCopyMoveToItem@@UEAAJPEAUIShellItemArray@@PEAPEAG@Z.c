/*
 * XREFs of ?GetToolTip@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804A3E60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z @ 0x180582CC4 (-IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z.c)
 */

__int64 __fastcall CCopyMoveToItem::GetToolTip(CCopyMoveToItem *this, struct IShellItemArray *a2, char **a3)
{
  int (__fastcall ***v3)(_QWORD, GUID *, struct IShellItem2 **); // rdi
  unsigned int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  int v10; // ebx
  __int64 v12; // [rsp+20h] [rbp-258h]
  struct IShellItem2 *v13[2]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR v14[264]; // [rsp+40h] [rbp-238h] BYREF

  v3 = (int (__fastcall ***)(_QWORD, GUID *, struct IShellItem2 **))*((_QWORD *)this + 2);
  v13[0] = 0LL;
  if ( (**v3)(v3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v13) < 0 )
    goto LABEL_6;
  if ( IShellItem2_GetInfoTip(v13[0], v14, v6) < 0 )
    goto LABEL_6;
  v9 = -1LL;
  do
    ++v9;
  while ( v14[v9] );
  v10 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v14, v9, v12, a3);
  if ( v10 < 0 )
LABEL_6:
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char **))(**((_QWORD **)this + 2) + 40LL))(
            *((_QWORD *)this + 2),
            0LL,
            a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v13);
  return (unsigned int)v10;
}
