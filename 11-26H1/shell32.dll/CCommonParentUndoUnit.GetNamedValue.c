/*
 * XREFs of ?GetNamedValue@CCommonParentUndoUnit@@UEAAJPEBGPEAUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureNamedPropertyStore@CCommonParentUndoUnit@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCommonParentUndoUnit::GetNamedValue(
        CCommonParentUndoUnit *this,
        const unsigned __int16 *a2,
        struct tagPROPVARIANT *a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v6 = CCommonParentUndoUnit::_EnsureNamedPropertyStore((CCommonParentUndoUnit *)((char *)this - 32));
  if ( v6 < 0 )
  {
    v7 = 2195LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\shell32\\undomgr.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct tagPROPVARIANT *))(**((_QWORD **)this + 6)
                                                                                            + 24LL))(
         *((_QWORD *)this + 6),
         a2,
         a3);
  if ( v6 < 0 )
  {
    v7 = 2196LL;
    goto LABEL_3;
  }
  return 0LL;
}
