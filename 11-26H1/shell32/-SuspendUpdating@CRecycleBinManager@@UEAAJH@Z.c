/*
 * XREFs of ?SuspendUpdating@CRecycleBinManager@@UEAAJH@Z @ 0x1803E1AB0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x1801DA720 (-IsEmpty@CRecycleBinManager@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinManager::SuspendUpdating(CRecycleBinManager *this, unsigned int a2)
{
  unsigned int v4; // edi
  INT_PTR i; // rbp
  struct _DPA *v6; // rcx
  int v7; // eax
  PVOID Ptr; // rax
  int IsEmpty; // eax
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF

  v4 = 1;
  if ( *((_DWORD *)this + 5) != a2 )
  {
    *((_DWORD *)this + 5) = a2;
    if ( !a2 && *((_DWORD *)this + 6) )
    {
      ppidl = 0LL;
      if ( SHGetKnownFolderIDList(&FOLDERID_RecycleBinFolder, 0, 0LL, &ppidl) >= 0 )
      {
        SHChangeNotify(4096, 0, ppidl, 0LL);
        ILFree(ppidl);
      }
      *((_DWORD *)this + 6) = 0;
      v4 = 0;
    }
    for ( i = 0LL; ; ++i )
    {
      v6 = (struct _DPA *)*((_QWORD *)this + 15);
      v7 = v6 ? *(_DWORD *)v6 : 0;
      if ( i >= v7 )
        break;
      Ptr = DPA_GetPtr(v6, i);
      v4 &= -((*(unsigned int (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 80LL))(Ptr, a2) != 0);
    }
    if ( !v4 )
    {
      IsEmpty = CRecycleBinManager::IsEmpty((struct _DPA **)this);
      UpdateRecycleBinIcon(IsEmpty != 0);
    }
  }
  return v4;
}
