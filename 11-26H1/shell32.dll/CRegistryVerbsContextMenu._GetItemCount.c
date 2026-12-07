/*
 * XREFs of ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ
 * Callers:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRegistryVerbsContextMenu::_GetItemCount(CRegistryVerbsContextMenu *this)
{
  _QWORD *v1; // rbx
  unsigned int v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-28h]
  unsigned int v5; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0;
  v4 = 0LL;
  v1 = (_QWORD *)((char *)this + 112);
  if ( *((_QWORD *)this + 14)
    || (int)STORAGE_SHCreateShellItemArrayFromDataObject(
              *((_QWORD *)this + 13),
              (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
              (__int64)this + 112) >= 0 )
  {
    v4 = *v1;
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 8LL))(*v1);
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 56LL))(v4, &v5);
  }
  v2 = v5;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
