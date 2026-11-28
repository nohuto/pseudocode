/*
 * XREFs of SHELL32_SHUICommandFromGUID @ 0x180240140
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x180113910 (-CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z @ 0x18011399C (-_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18023B038 (-_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x180346AB0 (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 */

__int64 __fastcall SHELL32_SHUICommandFromGUID(const struct _GUID *a1, __int64 a2, _QWORD *a3)
{
  const struct UICOMMAND_DEF *Task; // rax
  const struct _GUID *v6; // rdx
  const struct _GUID *v7; // rcx
  const struct _GUID *v8; // r8
  int ExplorerCommandFromDef; // esi
  int v10; // eax
  void *v11; // rdi
  struct IExplorerCommand *ppv; // [rsp+20h] [rbp-48h] BYREF
  struct IUICommand *v14; // [rsp+28h] [rbp-40h] BYREF

  *a3 = 0LL;
  Task = _FindTask(a1);
  if ( Task )
  {
    ExplorerCommandFromDef = CreateExplorerCommandFromDef(0LL, Task, v8, (void **)&ppv);
    if ( ExplorerCommandFromDef >= 0 )
    {
      v10 = ((__int64 (__fastcall *)(struct IExplorerCommand *, __int64, _QWORD *))ppv->lpVtbl->QueryInterface)(
              ppv,
              a2,
              a3);
      v11 = ppv;
      ExplorerCommandFromDef = v10;
LABEL_8:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    ExplorerCommandFromDef = _CreateCommandObject(v7, v6, (void **)&v14);
    if ( ExplorerCommandFromDef >= 0 )
    {
      ExplorerCommandFromDef = CreateExplorerCommandFromUICommand(v14, &ppv);
      if ( ExplorerCommandFromDef >= 0 )
      {
        ExplorerCommandFromDef = ((__int64 (__fastcall *)(struct IExplorerCommand *, __int64, _QWORD *))ppv->lpVtbl->QueryInterface)(
                                   ppv,
                                   a2,
                                   a3);
        ((void (__fastcall *)(struct IExplorerCommand *))ppv->lpVtbl->Release)(ppv);
      }
      v11 = v14;
      goto LABEL_8;
    }
  }
  return (unsigned int)ExplorerCommandFromDef;
}
