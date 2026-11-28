/*
 * XREFs of ?_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x18012EB88
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x18012E874 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z @ 0x18012E540 (-_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CListViewHost::_OnPostViewModeSwitch(CListViewHost *this, int a2, int a3)
{
  int v6; // ebx
  int v7; // ebx
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-28h] BYREF

  CListViewHost::_AdjustColumnHeaderForViewMode(this, a2, a3);
  *(__m128i *)SecuritySet = _mm_load_si128((const __m128i *)&_xmm);
  v6 = a3 - 5;
  if ( !v6 || (v7 = v6 - 1) != 0 && v7 != 2 || a2 != 6 )
    (*(void (__fastcall **)(_QWORD, BOOL *))(**((_QWORD **)this + 38) + 1048LL))(*((_QWORD *)this + 38), SecuritySet);
}
