/*
 * XREFs of ?Next@CEnumFolderItemVerbs@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x18054FDE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z @ 0x18054F348 (-CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x180553804 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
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
  unsigned int MenuItemCount; // eax
  unsigned int v14; // edx
  struct IUnknown *v15; // [rsp+20h] [rbp-38h] BYREF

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
    return 1LL;
  v9 = 0;
  while ( 1 )
  {
    MenuItemCount = GetMenuItemCount(*(HMENU *)(*((_QWORD *)this + 4) + 88LL));
    v14 = *((_DWORD *)this + 7);
    if ( v14 >= MenuItemCount || !v6 )
      break;
    v10 = *((_QWORD *)this + 4);
    v15 = 0LL;
    MenuItemID = GetMenuItemID(*(HMENU *)(v10 + 88), v14);
    SafeForScripting = CFolderItemVerb_Create(
                         *((struct CFolderItemVerbs **)this + 4),
                         MenuItemID,
                         (struct FolderItemVerb **)&v15);
    if ( SafeForScripting >= 0 && *((_DWORD *)this + 4) )
      SafeForScripting = MakeSafeForScripting(&v15);
    ++*((_DWORD *)this + 7);
    if ( SafeForScripting >= 0 )
    {
      ++v9;
      v5->llVal = (LONGLONG)v15;
      v5->vt = 9;
      ++v5;
      --v6;
    }
  }
  if ( a4 )
    *a4 = v9;
  return 0LL;
}
