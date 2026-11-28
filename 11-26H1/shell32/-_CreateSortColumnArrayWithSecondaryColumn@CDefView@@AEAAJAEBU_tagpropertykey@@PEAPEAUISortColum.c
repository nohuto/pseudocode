/*
 * XREFs of ?_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAUISortColumnArray@@@Z @ 0x180347FE0
 * Callers:
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180348458 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180143134 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z @ 0x18033C458 (-GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_CreateSortColumnArrayWithSecondaryColumn(
        CDefView *this,
        const struct _tagpropertykey *a2,
        struct ISortColumnArray **a3)
{
  int SortColumnArray; // ebx
  int v7; // eax
  unsigned int v8; // edi
  int v9; // esi
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // rbx
  unsigned int v14; // [rsp+30h] [rbp-59h] BYREF
  __int64 v15; // [rsp+38h] [rbp-51h] BYREF
  _OWORD v16[6]; // [rsp+40h] [rbp-49h] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  SortColumnArray = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 173) + 80LL))(
                      *((_QWORD *)this + 173),
                      &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                      &v15);
  if ( SortColumnArray >= 0 )
  {
    v14 = 0;
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v14);
    v7 = v14;
    if ( *((_DWORD *)this + 349) && v14 > 1 )
    {
      *((_DWORD *)this + 349) = 0;
      v7 = 1;
      v14 = 1;
    }
    v8 = 0;
    v9 = 0;
    v10 = 0;
    if ( !v7 )
      goto LABEL_16;
    do
    {
      if ( v10 >= 4 )
        break;
      if ( (*(int (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v15 + 32LL))(
             v15,
             v10,
             (char *)v16 + 24 * (int)v8) >= 0 )
      {
        if ( operator==((__int64)a2, (__int64)v16 + 24 * (int)v8) )
        {
          v9 = 1;
          v11 = -1;
          if ( *((_DWORD *)&v16[1] + 6 * (int)v8 + 1) != 1 )
            v11 = 1;
          *((_DWORD *)&v16[1] + 6 * (int)v8 + 1) = v11;
        }
        ++v8;
      }
      ++v10;
    }
    while ( v10 < v14 );
    if ( !v9 && v8 < 4 )
    {
LABEL_16:
      v12 = 3LL * (int)v8;
      *(GUID *)((char *)v16 + 8 * v12) = a2->fmtid;
      *((_DWORD *)&v16[1] + 2 * v12) = a2->pid;
      *((_DWORD *)&v16[1] + 6 * (int)v8++ + 1) = GetDefaultSortDirection(a2);
    }
    SortColumnArray = CreateSortColumnArray(0LL, v16, v8, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, a3);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
  return (unsigned int)SortColumnArray;
}
