/*
 * XREFs of ?Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180587560
 * Callers:
 *     <none>
 * Callees:
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1802DCC20 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 *     DAD_DragLeave @ 0x1802F6270 (DAD_DragLeave.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateDropTarget::Drop(
        CDelegateDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  _QWORD **v8; // rdi
  unsigned int *v9; // rbp
  unsigned int v11; // [rsp+80h] [rbp+18h] BYREF

  v11 = a3;
  ((void (__fastcall *)(struct IDataObject *))a2->lpVtbl->AddRef)(a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  *((_QWORD *)this + 2) = a2;
  v8 = (_QWORD **)*((_QWORD *)this + 3);
  if ( v8 )
  {
    *((_QWORD *)this + 3) = 0LL;
    DAD_DragLeave();
    DAD_SetDragImage(0LL, 0LL);
    v9 = a5;
    if ( (*(unsigned int (__fastcall **)(CDelegateDropTarget *, _QWORD **, _QWORD, unsigned int *, struct _POINTL, unsigned int *))(*(_QWORD *)this + 80LL))(
           this,
           v8,
           *((_QWORD *)this + 2),
           &v11,
           a4,
           a5) == 1 )
    {
      ((void (__fastcall *)(_QWORD **))(*v8)[5])(v8);
    }
    else if ( (int)EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(
                     *((EdpHelpers **)this + 4),
                     v8,
                     *((struct IDataObject **)this + 2),
                     0LL) >= 0 )
    {
      ((void (__fastcall *)(_QWORD **, _QWORD, _QWORD, struct _POINTL, unsigned int *))(*v8)[6])(
        v8,
        *((_QWORD *)this + 2),
        v11,
        a4,
        v9);
    }
    ((void (__fastcall *)(_QWORD **))(*v8)[2])(v8);
  }
  else
  {
    *a5 = 0;
  }
  (*(void (__fastcall **)(CDelegateDropTarget *))(*(_QWORD *)this + 40LL))(this);
  return 0LL;
}
