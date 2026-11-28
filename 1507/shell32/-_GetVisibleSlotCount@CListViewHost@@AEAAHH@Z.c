/*
 * XREFs of ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x18012D9F4
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18012D450 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?_UpdateImagesPerView@CListViewHost@@AEAAXXZ @ 0x18012EC24 (-_UpdateImagesPerView@CListViewHost@@AEAAXXZ.c)
 *     ?GetVisibleItemCount@CListViewHost@@UEAAJPEAI@Z @ 0x18041D2D0 (-GetVisibleItemCount@CListViewHost@@UEAAJPEAI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_GetVisibleSlotCount(CListViewHost *this, int a2)
{
  __int64 v3; // rax
  int v4; // eax
  int v5; // ecx
  int v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0;
  v3 = **((_QWORD **)this + 38);
  if ( *((_DWORD *)this + 90) == 4 )
  {
    (*(void (__fastcall **)(_QWORD, int *))(v3 + 608))(*((_QWORD *)this + 38), &v7);
    v5 = v7;
    if ( !v7 )
      v5 = 100;
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(v3 + 1112))(*((_QWORD *)this + 38), &v7);
    v5 = v7;
    if ( v4 < 0 )
      v5 = 100;
  }
  if ( !a2 && v5 < 100 )
    return 100;
  return (unsigned int)v5;
}
