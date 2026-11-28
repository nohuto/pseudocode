/*
 * XREFs of ?Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x180550150
 * Callers:
 *     <none>
 * Callees:
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x180181654 (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z @ 0x18054F420 (-CFolderItemVerbs_Create@@YAJPEAUIContextMenu@@PEAPEAUFolderItemVerbs@@@Z.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x180553804 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderItem::Verbs(CFolderItem *this, struct FolderItemVerbs **a2)
{
  int SafeForScripting; // ebx
  __int64 v6; // rdx
  struct IContextMenu *v7; // [rsp+40h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  SafeForScripting = CFolderItem::_SecurityCheck(this);
  if ( SafeForScripting >= 0 )
  {
    v6 = *((_QWORD *)this + 11);
    v7 = 0LL;
    SafeForScripting = 1;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, char *, GUID *, _QWORD, struct IContextMenu **))(**(_QWORD **)(v6 + 104) + 80LL))(
           *(_QWORD *)(v6 + 104),
           *(_QWORD *)(v6 + 144),
           1LL,
           (char *)this + 96,
           &GUID_000214e4_0000_0000_c000_000000000046,
           0LL,
           &v7) >= 0 )
    {
      SafeForScripting = CFolderItemVerbs_Create(v7, a2);
      if ( SafeForScripting >= 0 && *((_DWORD *)this + 6) )
      {
        SafeForScripting = MakeSafeForScripting((struct IUnknown **)a2);
        if ( SafeForScripting >= 0 )
          IUnknown_SetSite((IUnknown *)*a2, *(IUnknown **)(*((_QWORD *)this + 11) + 88LL));
      }
      ((void (__fastcall *)(struct IContextMenu *))v7->lpVtbl->Release)(v7);
    }
  }
  return (unsigned int)SafeForScripting;
}
