/*
 * XREFs of ?_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z @ 0x1801134B0
 * Callers:
 *     ?Next@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAJKPEAPEAUIUICommand@@PEAK@Z @ 0x1801133F0 (-Next@-$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAJKPEAPEAUIUICommand@@PEAK@Z.c)
 * Callees:
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x180113910 (-CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z @ 0x18011399C (-_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z.c)
 *     ?_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18023B038 (-_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

_BOOL8 __fastcall CEnumUITasks::_Next(CEnumUITasks *this, struct IUICommand **a2)
{
  unsigned int v2; // eax
  const struct UICOMMAND_DEF *Task; // rax
  const struct _GUID *v4; // rdx
  const struct _GUID *v5; // rcx
  const struct _GUID *v6; // r8
  void **v7; // r11
  int v8; // eax
  _BOOL8 result; // rax

  *a2 = 0LL;
  v2 = *((_DWORD *)this + 3);
  result = 0;
  if ( v2 < *((_DWORD *)this + 6) )
  {
    Task = _FindTask(*(const struct _GUID **)(*((_QWORD *)this + 2) + 8LL * v2));
    v8 = Task ? CreateExplorerCommandFromDef(0LL, Task, v6, v7) : _CreateCommandObject(v5, v4, v7);
    if ( v8 >= 0 )
      return 1;
  }
  return result;
}
