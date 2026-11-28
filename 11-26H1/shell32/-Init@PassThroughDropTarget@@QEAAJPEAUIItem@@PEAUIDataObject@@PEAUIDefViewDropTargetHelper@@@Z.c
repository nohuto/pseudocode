/*
 * XREFs of ?Init@PassThroughDropTarget@@QEAAJPEAUIItem@@PEAUIDataObject@@PEAUIDefViewDropTargetHelper@@@Z @ 0x18033E320
 * Callers:
 *     ?PassThroughDragEnter@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180340E40 (-PassThroughDragEnter@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800F6E2C (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?DragLeave@PassThroughDropTarget@@QEAAJXZ @ 0x180287C10 (-DragLeave@PassThroughDropTarget@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PassThroughDropTarget::Init(
        PassThroughDropTarget *this,
        struct IItem *a2,
        struct IDataObject *a3,
        struct IDefViewDropTargetHelper *a4)
{
  struct IItem *v7; // rdi
  __int64 v8; // rsi
  __int64 (__fastcall *v9)(__int64, _QWORD, struct IDataObject *, char *); // rdi
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  *((_QWORD *)this + 5) = a4;
  PassThroughDropTarget::DragLeave(this);
  v7 = (struct IItem *)*((_QWORD *)this + 3);
  if ( a2 == v7 )
  {
    v11 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3628,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)0x8000FFFFLL);
  }
  else
  {
    *((_QWORD *)this + 3) = a2;
    if ( a2 )
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)a2 + 8LL))(a2);
    if ( v7 )
      (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v7 + 16LL))(v7);
    v14 = 0LL;
    v8 = *((_QWORD *)this + 5);
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IDataObject *, char *))(*(_QWORD *)v8 + 56LL);
    wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)this + 4);
    v10 = v9(v8, *((_QWORD *)this + 3), a3, (char *)this + 32);
    v11 = v10;
    if ( v10 >= 0 )
      v11 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3622,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v10);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
  }
  return v11;
}
