/*
 * XREFs of ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x1801C83F0
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@W7EAAJXZ @ 0x18042E770 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@W7EAAJXZ.c)
 * Callees:
 *     ?_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ @ 0x1801C85D0 (-_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ.c)
 *     ?_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1801C8668 (-_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1804C811C (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     McTemplateU0qd_EtwEventWriteTransfer @ 0x1804C9694 (McTemplateU0qd_EtwEventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPinnedList::UpdateForRemovedItemsAsNecessary(CPinnedList *this)
{
  int v2; // esi
  unsigned int v3; // r15d
  __int64 v4; // rax
  int v5; // r14d
  __int64 v6; // rax
  int v7; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v8; // rdx
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v13; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+34h] [rbp-2Ch]
  LPITEMIDLIST i; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  v3 = CPinnedList::_GetRemovedGlobalChangeCount(this);
  v14 = v3;
  if ( (unsigned int)IsProcessAnExplorer()
    && v3 != (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 2) + 176LL))((char *)this - 16) )
  {
    v4 = *(_QWORD *)this;
    v5 = 0;
    *((_DWORD *)this + 14) = 1;
    v13 = 0;
    v17 = 0LL;
    v2 = (*(__int64 (__fastcall **)(CPinnedList *, __int64 *))(v4 + 24))(this, &v17);
    if ( v2 >= 0 )
    {
      for ( i = 0LL;
            !(*(unsigned int (__fastcall **)(__int64, __int64, LPITEMIDLIST *, _QWORD))(*(_QWORD *)v17 + 24LL))(
               v17,
               1LL,
               &i,
               0LL);
            ILFree(i) )
      {
        v6 = *(_QWORD *)this;
        pidl = 0LL;
        v7 = (*(__int64 (__fastcall **)(CPinnedList *, _QWORD, __int64, LPITEMIDLIST, LPITEMIDLIST *))(v6 + 48))(
               this,
               0LL,
               17LL,
               i,
               &pidl);
        v8 = (const struct _ITEMIDLIST_ABSOLUTE *)i;
        v9 = v7;
        if ( v7 < 0 )
        {
          if ( (*(int (__fastcall **)(char *, LPITEMIDLIST, __int64))(*((_QWORD *)this + 2) + 24LL))(
                 (char *)this + 16,
                 i,
                 15LL) >= 0 )
            v5 = 1;
          v13 = v5;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
            McTemplateU0qd_EtwEventWriteTransfer(v11, v10, v9);
        }
        else
        {
          if ( pidl )
            v8 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
          CPinnedList::_ResolveTargetLink((CPinnedList *)((char *)this - 16), v8, &v13);
          ILFree(pidl);
          v5 = v13;
        }
      }
      v2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      v3 = v14;
    }
    *((_DWORD *)this + 14) = 0;
    if ( v5 )
      CPinnedList::_DoNotifyPinListChange((CPinnedList *)((char *)this - 16), 0LL, 1);
    (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 2) + 168LL))((char *)this - 16, v3);
  }
  return (unsigned int)v2;
}
