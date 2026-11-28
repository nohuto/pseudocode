/*
 * XREFs of ?QueryService@CProperTreeHost@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18016B970
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CProperTreeHost::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax
  HRESULT result; // eax
  __int64 v6; // rax
  IUnknown *v7; // rcx

  *a4 = 0LL;
  v4 = *(_QWORD *)&IID_INameSpaceTreeControl.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&IID_INameSpaceTreeControl.Data1 == *(_QWORD *)&a2->Data1 )
    v4 = *(_QWORD *)IID_INameSpaceTreeControl.Data4 - *(_QWORD *)a2->Data4;
  if ( v4 )
    return IUnknown_QueryService(this[9], a2, a3, a4);
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IUpdateNavPaneSettings.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IUpdateNavPaneSettings.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IUpdateNavPaneSettings.Data4;
  if ( !v6 )
    return QISearch(this - 47, (LPCQITAB)&off_1805F17E0, a3, a4);
  v7 = this[5];
  result = -2147467263;
  if ( v7 )
    return ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, void **))v7->lpVtbl->QueryInterface)(v7, a3, a4);
  return result;
}
