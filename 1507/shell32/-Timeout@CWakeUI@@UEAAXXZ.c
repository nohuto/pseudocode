/*
 * XREFs of ?Timeout@CWakeUI@@UEAAXXZ @ 0x180468650
 * Callers:
 *     <none>
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18001DBB0 (SHFormatResMessageArgAlloc.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180111280 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_SetPopupCommand@CWakeUI@@AEAAJI@Z @ 0x180468C8C (-_SetPopupCommand@CWakeUI@@AEAAJI@Z.c)
 */

void __fastcall CWakeUI::Timeout(CWakeUI *this)
{
  __int64 v1; // rdi
  __int64 v3; // rdx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  HLOCAL hMem; // [rsp+20h] [rbp-238h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-230h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = *((_QWORD *)this + 9);
  *((_DWORD *)this + 14) = -2140602359;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 352LL))(v1, &v7) >= 0 )
  {
    if ( (int)SHFormatResMessageArgAlloc((__int64)&_ImageBase, 35211LL, (__int64)&hMem, *((_QWORD *)this + 8)) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, HLOCAL))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9), hMem);
      LocalFree(hMem);
    }
    CWakeUI::_SetPopupCommand(this, 0x898Du);
    v4 = StrToID(L"ProgressRing", v3);
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v4);
    if ( Descendent )
      DirectUI::Element::SetLayoutPos(Descendent, -3);
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x898Cu, Buffer, 260) - 1) <= 0x103 )
      DUI_SetDescendentElementText(*((struct DirectUI::Element **)this + 6), L"DisplayText", Buffer, 0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 360LL))(*((_QWORD *)this + 9), v7);
  }
}
