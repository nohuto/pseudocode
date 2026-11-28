/*
 * XREFs of ?PassThroughDragEnter@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180340E40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DragLeave@PassThroughDropTarget@@QEAAJXZ @ 0x180287C10 (-DragLeave@PassThroughDropTarget@@QEAAJXZ.c)
 *     ?DragEnter@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180337644 (-DragEnter@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Init@PassThroughDropTarget@@QEAAJPEAUIItem@@PEAUIDataObject@@PEAUIDefViewDropTargetHelper@@@Z @ 0x18033E320 (-Init@PassThroughDropTarget@@QEAAJPEAUIItem@@PEAUIDataObject@@PEAUIDefViewDropTargetHelper@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::PassThroughDragEnter(
        CDefView *this,
        struct IItem *a2,
        struct IDataObject *a3,
        unsigned int a4,
        struct _POINTL a5,
        unsigned int *a6)
{
  unsigned __int64 v9; // rsi
  PassThroughDropTarget *v10; // rbp
  int v11; // eax
  unsigned int v12; // edi
  int v14; // ebx
  __int64 v15; // rdx
  PassThroughDropTarget *v16; // rbp
  __int64 v17; // rdi
  __int64 v18; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9 = ((unsigned __int64)this + 8) & -(__int64)(this != (CDefView *)472);
  if ( a2 )
  {
    v10 = (CDefView *)((char *)this + 1496);
    v11 = PassThroughDropTarget::Init(
            (CDefView *)((char *)this + 1496),
            a2,
            a3,
            (struct IDefViewDropTargetHelper *)(((unsigned __int64)this + 8) & -(__int64)(this != (CDefView *)472)));
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35DC,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v11);
      return v12;
    }
    *((_BYTE *)this + 1592) = 1;
    v14 = PassThroughDropTarget::DragEnter(v10, a3, a4, a5, a6);
    if ( v14 < 0 )
    {
      v15 = 13790LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v14);
      return (unsigned int)v14;
    }
  }
  else
  {
    v16 = (CDefView *)((char *)this + 1544);
    v17 = *((_QWORD *)this + 41);
    PassThroughDropTarget::DragLeave((CDefView *)((char *)this + 1544));
    *((_QWORD *)this + 198) = v9;
    v18 = *((_QWORD *)this + 197);
    *((_QWORD *)this + 197) = v17;
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    *((_BYTE *)this + 1592) = 0;
    v14 = PassThroughDropTarget::DragEnter(v16, a3, a4, a5, a6);
    if ( v14 < 0 )
    {
      v15 = 13796LL;
      goto LABEL_6;
    }
  }
  return 0LL;
}
