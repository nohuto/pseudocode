/*
 * XREFs of ?_UpdateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAUSORTCOLUMN@@IPEAI@Z @ 0x180289388
 * Callers:
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x18027F43C (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z @ 0x18028020C (-_CreateSortColumnArray@CDefView@@AEAAJAEBU_tagpropertykey@@HPEAPEAUISortColumnArray@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180280978 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z @ 0x180275868 (-GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z.c)
 *     ?_AppendSortBuddies@CDefView@@AEAAXAEBU_tagpropertykey@@PEAUSORTCOLUMN@@IPEAI@Z @ 0x18027F104 (-_AppendSortBuddies@CDefView@@AEAAXAEBU_tagpropertykey@@PEAUSORTCOLUMN@@IPEAI@Z.c)
 */

__int64 __fastcall CDefView::_UpdateSortColumnArray(
        CDefView *this,
        const struct _tagpropertykey *a2,
        __int64 a3,
        struct SORTCOLUMN *a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int v7; // esi
  unsigned int v10; // r9d
  int v11; // r10d
  SORTDIRECTION *p_direction; // rbp
  int v13; // eax
  __int64 v14; // r9
  unsigned int v16; // [rsp+30h] [rbp-68h] BYREF
  int v17; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v18[24]; // [rsp+38h] [rbp-60h] BYREF

  v7 = 0;
  if ( *a6 && (unsigned int)operator==((__int64)a2, (__int64)a4) )
  {
    if ( v11 && v10 )
    {
      p_direction = &a4->direction;
      do
      {
        if ( v7 >= 4 )
          break;
        v13 = 1;
        if ( *p_direction == 1 )
          v13 = -1;
        ++v7;
        *p_direction = v13;
        p_direction += 6;
      }
      while ( v7 < v10 );
    }
  }
  else
  {
    a4->propkey.fmtid = a2->fmtid;
    a4->propkey.pid = a2->pid;
    if ( (*(int (__fastcall **)(_QWORD, _BYTE *, int *))(**((_QWORD **)this + 162) + 24LL))(
           *((_QWORD *)this + 162),
           v18,
           &v17) >= 0
      && (unsigned int)operator==((__int64)v18, (__int64)a2) )
    {
      a4->direction = v17 != 0 ? 1 : -1;
    }
    else
    {
      a4->direction = GetDefaultSortDirection(a2);
    }
    v16 = 1;
    CDefView::_AppendSortBuddies(this, a2, a4, v14, &v16);
    v10 = v16;
  }
  *a6 = v10;
  return 0LL;
}
