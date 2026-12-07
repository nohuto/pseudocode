/*
 * XREFs of ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@W7EAAJXZ
 * Callees:
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ
 *     ?_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qd_EtwEventWriteTransfer
 */

__int64 __fastcall CPinnedList::UpdateForRemovedItemsAsNecessary(CPinnedList *this)
{
  int v2; // esi
  unsigned int v3; // r15d
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // r14d
  __int64 v8; // rax
  int v9; // eax
  const ITEMIDLIST *v10; // rdx
  unsigned int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v15; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v16; // [rsp+34h] [rbp-2Ch]
  LPITEMIDLIST i; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  v3 = CPinnedList::_GetRemovedGlobalChangeCount(this);
  v16 = v3;
  if ( (unsigned int)IsProcessAnExplorer(v5, v4)
    && v3 != (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 2) + 176LL))((char *)this - 16) )
  {
    v6 = *(_QWORD *)this;
    v7 = 0;
    *((_DWORD *)this + 14) = 1;
    v15 = 0;
    v19 = 0LL;
    v2 = (*(__int64 (__fastcall **)(CPinnedList *, __int64 *))(v6 + 24))(this, &v19);
    if ( v2 >= 0 )
    {
      for ( i = 0LL;
            !(*(unsigned int (__fastcall **)(__int64, __int64, LPITEMIDLIST *, _QWORD))(*(_QWORD *)v19 + 24LL))(
               v19,
               1LL,
               &i,
               0LL);
            ILFree(i) )
      {
        v8 = *(_QWORD *)this;
        pidl = 0LL;
        v9 = (*(__int64 (__fastcall **)(CPinnedList *, _QWORD, __int64, LPITEMIDLIST, LPITEMIDLIST *))(v8 + 48))(
               this,
               0LL,
               17LL,
               i,
               &pidl);
        v10 = i;
        v11 = v9;
        if ( v9 < 0 )
        {
          if ( (*(int (__fastcall **)(char *, LPITEMIDLIST, __int64))(*((_QWORD *)this + 2) + 24LL))(
                 (char *)this + 16,
                 i,
                 15LL) >= 0 )
          {
            v7 = 1;
          }
          v15 = v7;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
          {
            McTemplateU0qd_EtwEventWriteTransfer(v13, v12, v11);
          }
        }
        else
        {
          if ( pidl )
          {
            v10 = pidl;
          }
          CPinnedList::_ResolveTargetLink((CPinnedList *)((char *)this - 16), v10, &v15);
          ILFree(pidl);
          v7 = v15;
        }
      }
      v2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      v3 = v16;
    }
    *((_DWORD *)this + 14) = 0;
    if ( v7 )
    {
      CPinnedList::_DoNotifyPinListChange((CPinnedList *)((char *)this - 16), 0LL, 1u);
    }
    (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 2) + 168LL))((char *)this - 16, v3);
  }
  return (unsigned int)v2;
}
