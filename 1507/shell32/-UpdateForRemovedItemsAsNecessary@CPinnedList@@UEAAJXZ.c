/*
 * XREFs of ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x180131EB0
 * Callers:
 *     <none>
 * Callees:
 *     IsProcessAnExplorer @ 0x18002EB50 (IsProcessAnExplorer.c)
 *     ?_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800F6FD8 (-_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ @ 0x180132068 (-_GetRemovedGlobalChangeCount@CPinnedList@@IEAAKXZ.c)
 *     ?v_GetRemovedChangeCount@CTaskbandPin@@MEAAKXZ @ 0x1801321D0 (-v_GetRemovedChangeCount@CTaskbandPin@@MEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1804639AC (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

__int64 __fastcall CPinnedList::UpdateForRemovedItemsAsNecessary(CPinnedList *this)
{
  int v2; // r15d
  unsigned int v3; // r13d
  unsigned int (__fastcall *v4)(CTaskbandPin *__hidden); // rbx
  unsigned int v5; // eax
  __int64 v7; // rax
  int v8; // r12d
  const ITEMIDLIST *v9; // rdx
  int v10; // [rsp+30h] [rbp-30h] BYREF
  LPVOID v11; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  v3 = CPinnedList::_GetRemovedGlobalChangeCount(this);
  if ( (unsigned int)IsProcessAnExplorer() )
  {
    v4 = *(unsigned int (__fastcall **)(CTaskbandPin *__hidden))(*((_QWORD *)this - 2) + 176LL);
    v5 = v4 == CTaskbandPin::v_GetRemovedChangeCount
       ? CTaskbandPin::v_GetRemovedChangeCount((CPinnedList *)((char *)this - 16))
       : v4((CPinnedList *)((char *)this - 16));
    if ( v3 != v5 )
    {
      v7 = *(_QWORD *)this;
      v8 = 0;
      *((_DWORD *)this + 10) = 1;
      v10 = 0;
      v2 = (*(__int64 (__fastcall **)(CPinnedList *, __int64 *))(v7 + 24))(this, &v13);
      if ( v2 >= 0 )
      {
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _QWORD))(*(_QWORD *)v13 + 24LL))(
                   v13,
                   1LL,
                   &v11,
                   0LL) )
        {
          if ( (*(int (__fastcall **)(CPinnedList *, _QWORD, __int64, LPVOID, LPVOID *))(*(_QWORD *)this + 48LL))(
                 this,
                 0LL,
                 17LL,
                 v11,
                 &pv) < 0 )
          {
            if ( (*(int (__fastcall **)(CPinnedList *, LPVOID, _QWORD))(*(_QWORD *)this + 56LL))(this, v11, 0LL) >= 0 )
              v8 = 1;
            v10 = v8;
          }
          else
          {
            v9 = (const ITEMIDLIST *)v11;
            if ( pv )
              v9 = (const ITEMIDLIST *)pv;
            CPinnedList::_ResolveTargetLink((CPinnedList *)((char *)this - 16), v9, &v10);
            CoTaskMemFree(pv);
            v8 = v10;
          }
          CoTaskMemFree(v11);
        }
        v2 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      *((_DWORD *)this + 10) = 0;
      if ( v8 )
        CPinnedList::_DoNotifyPinListChange((CPinnedList *)((char *)this - 16), 0LL, 1);
      (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 2) + 168LL))((char *)this - 16, v3);
    }
  }
  return (unsigned int)v2;
}
