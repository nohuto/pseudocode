/*
 * XREFs of ?GetToolTip@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCopyMoveToItem::GetToolTip(
        CCopyMoveToItem *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  struct IShellItem2 *v9[2]; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v10[264]; // [rsp+30h] [rbp-228h] BYREF

  v9[0] = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, struct IShellItem2 **))this + 2))(
         *((_QWORD *)this + 2),
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         v9) < 0
    || (int)IShellItem2_GetInfoTip((struct IShellItem *)v9[0], v10) < 0
    || (v7 = _AllocString<CTCoAllocPolicy>(v6, v5, v10, a3), v7 < 0) )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 **))(**((_QWORD **)this + 2) + 40LL))(
           *((_QWORD *)this + 2),
           0LL,
           a3);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v9);
  return (unsigned int)v7;
}
