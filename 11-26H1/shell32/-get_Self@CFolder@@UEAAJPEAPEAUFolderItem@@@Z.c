/*
 * XREFs of ?get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z @ 0x180553430
 * Callers:
 *     <none>
 * Callees:
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x180060778 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z @ 0x180553120 (-_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x180553804 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolder::get_Self(CFolder *this, struct FolderItem **a2)
{
  const struct _ITEMIDLIST_RELATIVE *v4; // rcx
  int SafeForScripting; // edi
  const struct _ITEMID_CHILD *ID; // rax
  struct Folder *v8; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  if ( *((_DWORD *)this + 6) )
    return (unsigned int)-2147024891;
  v4 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 16);
  v8 = 0LL;
  if ( (unsigned int)ILIsEmpty(v4) )
  {
    v8 = (struct Folder *)this;
    (*(void (__fastcall **)(CFolder *))(*(_QWORD *)this + 8LL))(this);
  }
  else
  {
    SafeForScripting = CFolder::_ParentFolder(this, &v8);
    if ( SafeForScripting < 0 )
    {
      *a2 = 0LL;
      return (unsigned int)SafeForScripting;
    }
  }
  ID = (const struct _ITEMID_CHILD *)ILFindLastID(*((LPCITEMIDLIST *)this + 16));
  SafeForScripting = CFolderItem_Create((struct CFolder *)v8, ID, a2);
  if ( SafeForScripting >= 0 && *((_DWORD *)this + 6) )
    SafeForScripting = MakeSafeForScripting((struct IUnknown **)a2);
  ((void (__fastcall *)(struct Folder *))v8->lpVtbl->Release)(v8);
  return (unsigned int)SafeForScripting;
}
