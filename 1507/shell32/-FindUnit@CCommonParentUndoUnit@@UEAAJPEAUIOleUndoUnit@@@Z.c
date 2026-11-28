/*
 * XREFs of ?FindUnit@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18028AF80
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CCommonParentUndoUnit::FindUnit(CCommonParentUndoUnit *this, struct IOleUndoUnit *a2)
{
  unsigned int v4; // ebp
  int i; // esi
  _DWORD *v6; // rax
  struct IOleUndoUnit *Ptr; // rax
  struct IOleUndoUnit *v8; // rdi
  struct IOleUndoUnitVtbl *lpVtbl; // rax
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  v4 = 1;
  for ( i = 0; ; ++i )
  {
    v6 = (_DWORD *)*((_QWORD *)this + 7);
    if ( v6 )
      LODWORD(v6) = *v6;
    if ( i >= (int)v6 )
      break;
    Ptr = (struct IOleUndoUnit *)g_pfn_DPA_GetPtr(*((HDPA *)this + 7), i);
    v8 = Ptr;
    if ( a2 == Ptr )
      return 0;
    lpVtbl = Ptr->lpVtbl;
    v11 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IOleUndoUnit *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           v8,
           &GUID_a1faf330_ef97_11ce_9bc9_00aa00608e01,
           &v11) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct IOleUndoUnit *))(*(_QWORD *)v11 + 80LL))(v11, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return v4;
}
