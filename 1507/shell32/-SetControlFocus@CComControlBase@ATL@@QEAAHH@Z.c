/*
 * XREFs of ?SetControlFocus@CComControlBase@ATL@@QEAAHH@Z @ 0x1804ACA8C
 * Callers:
 *     ?InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z @ 0x1804AB084 (-InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z @ 0x1804AB084 (-InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall ATL::CComControlBase::SetControlFocus(ATL::CComControlBase *this)
{
  int v1; // edx
  unsigned int v3; // esi
  HWND v5; // rdi
  HWND Focus; // rax

  v1 = *((_DWORD *)this + 26);
  if ( (v1 & 2) != 0 )
  {
    v3 = 0;
    if ( (v1 & 8) != 0 || (int)ATL::CComControlBase::InPlaceActivate(this, -4, 0LL) >= 0 )
    {
      LOBYTE(v3) = (*(unsigned int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 176LL))(
                     *((_QWORD *)this + 1),
                     1LL) == 0;
      return v3;
    }
    return 0LL;
  }
  if ( (v1 & 4) == 0 )
    return 0LL;
  v5 = (HWND)**((_QWORD **)this + 11);
  if ( (v1 & 8) == 0 )
    return (int)ATL::CComControlBase::InPlaceActivate(this, -4, 0LL) >= 0;
  Focus = GetFocus();
  if ( !IsChild(v5, Focus) )
    SetFocus(v5);
  return 1LL;
}
