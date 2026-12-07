/*
 * XREFs of ?Next@CEnumFolderItemVerbs@@UEAAJKPEAUtagVARIANT@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CEnumFolderItemVerbs::Next(
        CEnumFolderItemVerbs *this,
        int a2,
        struct tagVARIANT *a3,
        unsigned int *a4)
{
  struct tagVARIANT *v5; // rsi
  int v6; // ebp
  unsigned int v9; // r14d
  __int64 v10; // rcx
  UINT MenuItemID; // eax
  int SafeForScripting; // eax
  const struct _GUID *v13; // rdx
  const struct _GUID *v14; // r8
  unsigned int MenuItemCount; // eax
  unsigned int v16; // edx
  struct IUnknown *v17; // [rsp+20h] [rbp-38h] BYREF

  v5 = a3;
  v6 = a2;
  if ( a4 )
  {
    *a4 = 0;
  }
  else if ( a2 != 1 )
  {
    return 2147500035LL;
  }
  if ( !a3 || *((_DWORD *)this + 7) >= (unsigned int)GetMenuItemCount(*(HMENU *)(*((_QWORD *)this + 4) + 88LL)) )
  {
    return 1LL;
  }
  v9 = 0;
  while ( 1 )
  {
    MenuItemCount = GetMenuItemCount(*(HMENU *)(*((_QWORD *)this + 4) + 88LL));
    v16 = *((_DWORD *)this + 7);
    if ( v16 >= MenuItemCount || !v6 )
    {
      break;
    }
    v10 = *((_QWORD *)this + 4);
    v17 = 0LL;
    MenuItemID = GetMenuItemID(*(HMENU *)(v10 + 88), v16);
    SafeForScripting = CFolderItemVerb_Create(
                         *((struct CFolderItemVerbs **)this + 4),
                         MenuItemID,
                         (struct FolderItemVerb **)&v17);
    if ( SafeForScripting >= 0 && *((_DWORD *)this + 4) )
    {
      SafeForScripting = MakeSafeForScripting(&v17, v13, v14);
    }
    ++*((_DWORD *)this + 7);
    if ( SafeForScripting >= 0 )
    {
      ++v9;
      v5->llVal = (LONGLONG)v17;
      v5->vt = 9;
      ++v5;
      --v6;
    }
  }
  if ( a4 )
  {
    *a4 = v9;
  }
  return 0LL;
}
