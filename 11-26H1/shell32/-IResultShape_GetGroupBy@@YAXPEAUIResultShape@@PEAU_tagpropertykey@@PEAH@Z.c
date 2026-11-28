/*
 * XREFs of ?IResultShape_GetGroupBy@@YAXPEAUIResultShape@@PEAU_tagpropertykey@@PEAH@Z @ 0x1802914B4
 * Callers:
 *     ?_IsMultiValueGrouped@CListViewHost@@AEAAHXZ @ 0x1801EF7E0 (-_IsMultiValueGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?SetResultShape@CDefView@@UEAAJPEAUIResultShape@@@Z @ 0x1802913E0 (-SetResultShape@CDefView@@UEAAJPEAUIResultShape@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsSortAscending@@YAHPEAUIResultShape@@@Z @ 0x18033EB50 (-IsSortAscending@@YAHPEAUIResultShape@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall IResultShape_GetGroupBy(struct IResultShape *a1, struct _tagpropertykey *a2, int *a3)
{
  __int64 v6; // [rsp+30h] [rbp-48h] BYREF
  GUID v7; // [rsp+38h] [rbp-40h] BYREF
  DWORD v8; // [rsp+48h] [rbp-30h]

  *a2 = PKEY_Null;
  *a3 = 1;
  v7 = 0LL;
  v8 = 0;
  v6 = 0LL;
  if ( (*(int (__fastcall **)(struct IResultShape *, GUID *, GUID *, __int64 *))(*(_QWORD *)a1 + 56LL))(
         a1,
         &v7,
         &GUID_6bc63938_8254_4965_9680_565933185060,
         &v6) >= 0 )
  {
    a2->fmtid = v7;
    a2->pid = v8;
    *a3 = IsSortAscending(a1);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
}
