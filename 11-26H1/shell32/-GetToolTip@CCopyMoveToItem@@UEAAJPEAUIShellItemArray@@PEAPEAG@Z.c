/*
 * XREFs of ?GetToolTip@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804E3170
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z @ 0x1804E3278 (-IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCopyMoveToItem::GetToolTip(
        CCopyMoveToItem *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  unsigned int v5; // r8d
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  struct IShellItem2 *v10[2]; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v11[264]; // [rsp+30h] [rbp-228h] BYREF

  v10[0] = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, struct IShellItem2 **))this + 2))(
         *((_QWORD *)this + 2),
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         v10) < 0
    || (int)IShellItem2_GetInfoTip(v10[0], v11, v5) < 0
    || (v8 = _AllocString<CTCoAllocPolicy>(v7, v6, v11, a3), v8 < 0) )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 **))(**((_QWORD **)this + 2) + 40LL))(
           *((_QWORD *)this + 2),
           0LL,
           a3);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v10);
  return (unsigned int)v8;
}
