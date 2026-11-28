/*
 * XREFs of ?OnElementAdded@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@@Z @ 0x1802F4CB8
 * Callers:
 *     ?OnElementAdded@CGroupRearrangeEngine@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802F4C80 (-OnElementAdded@CGroupRearrangeEngine@@UEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Add@?$CSet@_K@@QEAAJAEB_K@Z @ 0x1802F48CC (-Add@-$CSet@_K@@QEAAJAEB_K@Z.c)
 *     ?_Animate@CGroupRearrangePreview@@AEAAXXZ @ 0x1802F52E4 (-_Animate@CGroupRearrangePreview@@AEAAXXZ.c)
 *     ?_ComputeShiftedGroups@CGroupRearrangePreview@@AEAAXXZ @ 0x1802F5570 (-_ComputeShiftedGroups@CGroupRearrangePreview@@AEAAXXZ.c)
 */

void __fastcall CGroupRearrangePreview::OnElementAdded(CGroupRearrangePreview *this, struct CGridGroup *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  __int128 v6; // [rsp+38h] [rbp-30h] BYREF

  v2 = *((_QWORD *)this + 5);
  v6 = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v2 + 216LL))(
    v2,
    *((_QWORD *)a2 + 30),
    0LL,
    0LL,
    &v6);
  if ( (int)v6 > *((_DWORD *)this + 18) )
  {
    v5 = *((_QWORD *)a2 + 30);
    CSet<unsigned __int64>::Add((__int64 *)this + 4, (__int64)&v5);
  }
  CGroupRearrangePreview::_ComputeShiftedGroups(this);
  CGroupRearrangePreview::_Animate(this);
}
