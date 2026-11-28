/*
 * XREFs of ?Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180584680
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DAD_DragLeave @ 0x1802339F0 (DAD_DragLeave.c)
 */

__int64 __fastcall CDelegateDropTarget::Drop(
        CDelegateDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  __int64 *v7; // rdi
  unsigned int *v8; // rsi
  bool v9; // zf
  __int64 v10; // rax
  unsigned int v12; // [rsp+60h] [rbp+18h] BYREF
  struct _POINTL v13; // [rsp+68h] [rbp+20h]

  v13 = a4;
  v12 = a3;
  ((void (__fastcall *)(struct IDataObject *))a2->lpVtbl->AddRef)(a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
  v7 = (__int64 *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 1) = a2;
  if ( v7 )
  {
    *((_QWORD *)this + 2) = 0LL;
    DAD_DragLeave();
    v8 = a5;
    v9 = (*(unsigned int (__fastcall **)(CDelegateDropTarget *, __int64 *, _QWORD, unsigned int *, struct _POINTL, unsigned int *))(*(_QWORD *)this + 80LL))(
           this,
           v7,
           *((_QWORD *)this + 1),
           &v12,
           v13,
           a5) == 1;
    v10 = *v7;
    if ( v9 )
      (*(void (__fastcall **)(__int64 *))(v10 + 40))(v7);
    else
      (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, struct _POINTL, unsigned int *))(v10 + 48))(
        v7,
        *((_QWORD *)this + 1),
        v12,
        v13,
        v8);
    (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
  }
  else
  {
    *a5 = 0;
  }
  (*(void (__fastcall **)(CDelegateDropTarget *))(*(_QWORD *)this + 40LL))(this);
  return 0LL;
}
