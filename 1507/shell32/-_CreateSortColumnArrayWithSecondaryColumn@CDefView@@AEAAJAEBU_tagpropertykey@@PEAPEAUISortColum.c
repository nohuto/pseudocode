/*
 * XREFs of ?_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAUISortColumnArray@@@Z @ 0x1802802AC
 * Callers:
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x180280978 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z @ 0x180275868 (-GetDefaultSortDirection@@YAHAEBU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CDefView::_CreateSortColumnArrayWithSecondaryColumn(
        CDefView *this,
        const struct _tagpropertykey *a2,
        struct ISortColumnArray **a3)
{
  __int64 v4; // rdi
  int SortColumnArray; // ebx
  int v7; // eax
  unsigned int v8; // esi
  int v9; // r12d
  unsigned int v10; // r14d
  int *v11; // r15
  int v12; // eax
  __int64 v13; // rbx
  DWORD pid; // eax
  unsigned int v17; // [rsp+40h] [rbp-59h] BYREF
  __int64 v18; // [rsp+48h] [rbp-51h] BYREF
  _DWORD v19[5]; // [rsp+50h] [rbp-49h] BYREF
  _DWORD v20[19]; // [rsp+64h] [rbp-35h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 162);
  v18 = 0LL;
  SortColumnArray = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 80LL))(
                      v4,
                      &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                      &v18);
  if ( SortColumnArray >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v17);
    v7 = v17;
    if ( *((_DWORD *)this + 327) && v17 > 1 )
    {
      v7 = 1;
      *((_DWORD *)this + 327) = 0;
      v17 = 1;
    }
    v8 = 0;
    v9 = 0;
    v10 = 0;
    if ( !v7 )
      goto LABEL_16;
    v11 = v20;
    do
    {
      if ( v10 >= 4 )
        break;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v18 + 32LL))(v18, v10, &v19[6 * v8]) >= 0 )
      {
        if ( (unsigned int)operator==((__int64)a2, (__int64)&v19[6 * v8]) )
        {
          v12 = 1;
          v9 = 1;
          if ( *v11 == 1 )
            v12 = -1;
          *v11 = v12;
        }
        ++v8;
        v11 += 6;
      }
      ++v10;
    }
    while ( v10 < v17 );
    if ( !v9 )
    {
LABEL_16:
      if ( (unsigned __int64)(int)v8 < 4 )
      {
        v13 = 3LL * (int)v8;
        pid = a2->pid;
        *(GUID *)&v19[2 * v13] = a2->fmtid;
        v19[2 * v13 + 4] = pid;
        v20[2 * v13] = GetDefaultSortDirection(a2);
        ++v8;
      }
    }
    SortColumnArray = CreateSortColumnArray(0LL, v19, v8, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, a3);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
  return (unsigned int)SortColumnArray;
}
