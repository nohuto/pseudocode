/*
 * XREFs of ?DragLeave@CPFDropTarget@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPFDropTarget::DragLeave(CPFDropTarget *this)
{
  IUnknown *v1; // rsi
  struct IDataObject *v3; // rcx
  unsigned int v4; // edi
  struct IDataObject *lpVtbl; // rcx
  __int64 v6; // rcx
  _DWORD v8[6]; // [rsp+30h] [rbp-18h] BYREF

  v1 = (IUnknown *)((char *)this + 32);
  v3 = (struct IDataObject *)*((_QWORD *)this + 4);
  v4 = -2147467259;
  if ( v3 )
  {
    RemoveDescriptionFromDataObject(v3, g_cfDropDescription);
    lpVtbl = (struct IDataObject *)v1->lpVtbl;
    v8[0] = *((_DWORD *)this + 14);
    DataObj_SetBlobWithIndex(lpVtbl, word_180723EDC, v8, 4u);
    SafeRelease<IUpdatableItemSet>(v1);
  }
  v6 = *((_QWORD *)this + 2);
  if ( v6 )
  {
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
  }
  return v4;
}
