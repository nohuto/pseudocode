/*
 * XREFs of ?Execute@CScfFileExecute@@UEAAJXZ @ 0x18040FC10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1802BE514 (-_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ @ 0x180410390 (-_SelectionCount@CExecuteCommandBase@@IEAAKXZ.c)
 *     ShellExecCommandFile @ 0x180410504 (ShellExecCommandFile.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScfFileExecute::Execute(CScfFileExecute *this)
{
  CExecuteCommandBase *v1; // rbp
  int SelectedItem; // ebx
  unsigned int v3; // edi
  unsigned int v4; // esi
  const struct _GUID *v5; // r8
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-48h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-40h] BYREF

  v1 = (CScfFileExecute *)((char *)this - 16);
  SelectedItem = -2147418113;
  v3 = 0;
  v4 = CExecuteCommandBase::_SelectionCount((CScfFileExecute *)((char *)this - 16));
  if ( v4 )
  {
    do
    {
      punk = 0LL;
      SelectedItem = CExecuteCommandBase::_GetSelectedItem(v1, v3, v5, (void **)&punk);
      if ( SelectedItem >= 0 )
      {
        ppidl = 0LL;
        SelectedItem = SHGetIDListFromObject(punk, &ppidl);
        if ( SelectedItem >= 0 )
        {
          ShellExecCommandFile(ppidl);
          ILFree(ppidl);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      ++v3;
    }
    while ( v3 < v4 );
  }
  return (unsigned int)SelectedItem;
}
