/*
 * XREFs of ?s_CompareIDs@CShellFolderSetEnumTask@@CAHPEAUIChildId@@0_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int __fastcall CShellFolderSetEnumTask::s_CompareIDs(void *p1, void *p2, LPARAM lParam)
{
  __int64 v5; // rbx
  __int64 v6; // rax

  v5 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)p1 + 24LL))(p1);
  v6 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)p2 + 24LL))(p2);
  return (*(__int16 (__fastcall **)(LPARAM, _QWORD, __int64, __int64))(*(_QWORD *)lParam + 56LL))(lParam, 0LL, v5, v6);
}
