/*
 * XREFs of ?_GetFirstSortColumnIndex@CDefView@@AEAAJPEAIPEAH@Z @ 0x180283090
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1802846A0 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x180275A20 (-GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z.c)
 */

__int64 __fastcall CDefView::_GetFirstSortColumnIndex(CDefView *this, unsigned int *a2, int *a3)
{
  __int64 result; // rax
  struct SORTCOLUMN v7; // [rsp+20h] [rbp-38h] BYREF

  result = CDefView::GetFirstSortColumn((CDefView *)((char *)this + 392), &v7);
  if ( (int)result >= 0 )
  {
    *a3 = v7.direction;
    return (*(__int64 (__fastcall **)(_QWORD, __int64, struct SORTCOLUMN *, unsigned int *))(**((_QWORD **)this + 162)
                                                                                           + 216LL))(
             *((_QWORD *)this + 162),
             1LL,
             &v7,
             a2);
  }
  return result;
}
