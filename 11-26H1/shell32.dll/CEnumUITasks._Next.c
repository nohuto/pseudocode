/*
 * XREFs of ?_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z
 *     ?_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z
 */

_BOOL8 __fastcall CEnumUITasks::_Next(CEnumUITasks *this, struct IUICommand **a2)
{
  unsigned int v3; // eax
  struct _GUID *v4; // rdi
  const struct UICOMMAND_DEF *Task; // rax
  const struct _GUID *v6; // rdx
  const struct _GUID *v7; // r8

  *a2 = 0LL;
  v3 = *((_DWORD *)this + 3);
  if ( v3 < *((_DWORD *)this + 6) )
  {
    v4 = *(struct _GUID **)(*((_QWORD *)this + 2) + 8LL * v3);
    Task = _FindTask(v4);
    if ( !Task )
    {
      return (int)_CreateCommandObject(v4, v6, (void **)a2) >= 0;
    }
    if ( (int)CreateExplorerCommandFromDef(0LL, Task, v7, (void **)a2) >= 0 )
    {
      return 1LL;
    }
  }
  return 0LL;
}
