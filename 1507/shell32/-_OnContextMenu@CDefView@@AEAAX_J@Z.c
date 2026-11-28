/*
 * XREFs of ?_OnContextMenu@CDefView@@AEAAX_J@Z @ 0x180286FE4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800865F0 (-Release@CDefView@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_DoContextMenu@CDefView@@AEAAXK@Z @ 0x180280F50 (-_DoContextMenu@CDefView@@AEAAXK@Z.c)
 */

void __fastcall CDefView::_OnContextMenu(CDefView *this, __int64 a2)
{
  bool v4; // zf
  __int64 v5; // r14
  POINT pt; // [rsp+30h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-30h] BYREF

  pt.x = (__int16)a2;
  *((_DWORD *)this + 355) = 4;
  v4 = (*((_BYTE *)this + 792) & 0xC0) == 0;
  pt.y = SWORD1(a2);
  if ( v4 && (a2 == -1 || GetWindowRect(*((HWND *)this + 79), &Rect) && PtInRect(&Rect, pt)) )
  {
    v5 = *((_QWORD *)this + 151);
    if ( v5 && a2 != -1 )
    {
      *((_DWORD *)this + 198) |= 0x100u;
      (*(void (__fastcall **)(__int64, _QWORD, POINT *, __int64, char *))(*(_QWORD *)v5 + 112LL))(
        v5,
        0LL,
        &pt,
        2LL,
        (char *)this + 680);
    }
    _InterlockedIncrement((volatile signed __int32 *)this + 111);
    *((_DWORD *)this + 198) |= 0x80u;
    CDefView::_DoContextMenu(this, a2);
    *((_DWORD *)this + 198) &= 0xFFFFFE7F;
    CDefView::Release(this);
  }
  *((_DWORD *)this + 355) = 0;
}
