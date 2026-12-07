/*
 * XREFs of ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z
 * Callers:
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z
 *     ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?_AppendSortBuddies@CDefView@@AEAAXAEBU_tagpropertykey@@PEAUSORTCOLUMN@@IPEAI@Z
 *     ?GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_UpdateSortColumnArray(
        CDefView *this,
        const struct _tagpropertykey *a2,
        __int64 a3,
        struct SORTCOLUMN *a4,
        unsigned int a5,
        unsigned int *a6)
{
  int v9; // r8d
  unsigned int v10; // r9d
  __int64 v11; // rdx
  __int64 v12; // rcx
  SORTDIRECTION v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r9
  SORTDIRECTION DefaultSortDirection; // eax
  unsigned int v18; // [rsp+30h] [rbp-48h] BYREF
  int v19; // [rsp+34h] [rbp-44h] BYREF
  __int128 v20; // [rsp+38h] [rbp-40h] BYREF
  int v21; // [rsp+48h] [rbp-30h]

  if ( *a6 && operator==((__int64)a2, (__int64)a4) )
  {
    if ( v9 )
    {
      v11 = 0LL;
      do
      {
        if ( (unsigned int)v11 >= 4 )
        {
          break;
        }
        v12 = v11;
        v13 = -1;
        if ( a4[v11].direction != 1 )
        {
          v13 = 1;
        }
        v11 = (unsigned int)(v11 + 1);
        a4[v12].direction = v13;
      }
      while ( (unsigned int)v11 < v10 );
    }
  }
  else
  {
    a4->propkey.fmtid = a2->fmtid;
    a4->propkey.pid = a2->pid;
    v14 = *((_QWORD *)this + 173);
    v21 = 0;
    v19 = 0;
    v20 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)v14 + 24LL))(v14, &v20, &v19) >= 0
      && operator==((__int64)&v20, (__int64)a2) )
    {
      DefaultSortDirection = v19 != 0 ? 1 : -1;
    }
    else
    {
      DefaultSortDirection = GetDefaultSortDirection(a2);
    }
    a4->direction = DefaultSortDirection;
    v18 = 1;
    CDefView::_AppendSortBuddies(this, a2, a4, v15, &v18);
    v10 = v18;
  }
  *a6 = v10;
  return 0LL;
}
