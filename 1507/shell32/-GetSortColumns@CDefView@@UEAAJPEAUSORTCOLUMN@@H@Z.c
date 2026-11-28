/*
 * XREFs of ?GetSortColumns@CDefView@@UEAAJPEAUSORTCOLUMN@@H@Z @ 0x180276E00
 * Callers:
 *     ?_PerformDrop@CDVDropTarget@@AEAAXPEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18028791C (-_PerformDrop@CDVDropTarget@@AEAAXPEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHIL.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::GetSortColumns(CDefView *this, struct SORTCOLUMN *a2, unsigned int a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 i; // rbp
  int v8; // eax
  unsigned int v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h] BYREF

  v5 = -2147467261;
  if ( a2 )
  {
    v6 = *((_QWORD *)this + 161);
    v11 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 80LL))(
           v6,
           &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           &v11);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 24LL))(v11, &v10);
      if ( v5 >= 0 )
      {
        v5 = -2147024809;
        if ( a3 <= v10 )
        {
          v5 = 0;
          for ( i = 0LL; (unsigned int)i < v10; v5 = v8 )
          {
            if ( (unsigned int)i >= a3 )
              break;
            if ( v5 < 0 )
              break;
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct SORTCOLUMN *))(*(_QWORD *)v11 + 32LL))(
                   v11,
                   (unsigned int)i,
                   &a2[i]);
            i = (unsigned int)(i + 1);
          }
        }
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  }
  return (unsigned int)v5;
}
