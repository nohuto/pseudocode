/*
 * XREFs of ?Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x18052AC50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z @ 0x180529D34 (-CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z.c)
 *     ?_GetUIObjectOf@CFolderItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18052AE98 (-_GetUIObjectOf@CFolderItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x18052B0C0 (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x18052F758 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFolderItem::Verbs(CFolderItem *this, struct FolderItemVerbs **ppv)
{
  const struct _GUID *v5; // rdx
  int SafeForScripting; // esi
  struct IContextMenu *v7; // [rsp+20h] [rbp-18h] BYREF

  if ( !ppv )
    return 2147942487LL;
  *ppv = 0LL;
  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  SafeForScripting = CFolderItem::_SecurityCheck(this);
  if ( SafeForScripting >= 0 )
  {
    SafeForScripting = 1;
    if ( (int)CFolderItem::_GetUIObjectOf(this, v5, (void **)&v7) >= 0 )
    {
      SafeForScripting = CFolderItemVerbs_Create(v7, ppv);
      if ( SafeForScripting >= 0 && *((_DWORD *)this + 6) )
      {
        SafeForScripting = MakeSafeForScripting((struct IUnknown **)ppv);
        if ( SafeForScripting >= 0 )
          IUnknown_SetSite((IUnknown *)*ppv, *(IUnknown **)(*((_QWORD *)this + 11) + 88LL));
      }
      ((void (__fastcall *)(struct IContextMenu *))v7->lpVtbl->Release)(v7);
    }
  }
  return (unsigned int)SafeForScripting;
}
