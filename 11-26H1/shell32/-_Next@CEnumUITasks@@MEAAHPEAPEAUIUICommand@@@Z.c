/*
 * XREFs of ?_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z @ 0x1801DFC60
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z @ 0x1800B87EC (-_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z.c)
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DC01C (-CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180306AF4 (-_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

_BOOL8 __fastcall CEnumUITasks::_Next(CEnumUITasks *this, struct IUICommand **a2)
{
  unsigned int v3; // eax
  const struct _GUID *v4; // rdi
  const struct UICOMMAND_DEF *Task; // rax
  const struct _GUID *v6; // rdx
  const struct _GUID *v7; // r8

  *a2 = 0LL;
  v3 = *((_DWORD *)this + 3);
  if ( v3 < *((_DWORD *)this + 6) )
  {
    v4 = *(const struct _GUID **)(*((_QWORD *)this + 2) + 8LL * v3);
    Task = _FindTask(v4);
    if ( !Task )
      return (int)_CreateCommandObject(v4, v6, (void **)a2) >= 0;
    if ( (int)CreateExplorerCommandFromDef(0LL, Task, v7, (void **)a2) >= 0 )
      return 1LL;
  }
  return 0LL;
}
