/*
 * XREFs of ?_CreateAndSetFlyoutContent@CWakeUI@@AEAAJXZ @ 0x1804688BC
 * Callers:
 *     ?CreateAndShow@CWakeUI@@UEAAJPEAUHWND__@@PEBGPEAUIWakeUIEvents@@@Z @ 0x180467F60 (-CreateAndShow@CWakeUI@@UEAAJPEAUHWND__@@PEBGPEAUIWakeUIEvents@@@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18001DBB0 (SHFormatResMessageArgAlloc.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Attach@CWakeFlyoutController@@SAJPEAVElement@DirectUI@@PEAUIWakeUI@@PEAUIWakeUIEvents@@@Z @ 0x180467E80 (-Attach@CWakeFlyoutController@@SAJPEAVElement@DirectUI@@PEAUIWakeUI@@PEAUIWakeUIEvents@@@Z.c)
 *     ?_SetPopupCommand@CWakeUI@@AEAAJI@Z @ 0x180468C8C (-_SetPopupCommand@CWakeUI@@AEAAJI@Z.c)
 */

__int64 __fastcall CWakeUI::_CreateAndSetFlyoutContent(CWakeUI *this)
{
  int Element; // ebx
  DirectUI::Element **v3; // r14
  int v4; // eax
  DirectUI::Element *v5; // rcx
  HLOCAL hMem; // [rsp+30h] [rbp-18h] BYREF

  Element = SHFormatResMessageArgAlloc((__int64)&_ImageBase, 35208LL, (__int64)&hMem, *((_QWORD *)this + 8));
  if ( Element >= 0 )
  {
    Element = (*(__int64 (__fastcall **)(_QWORD, HLOCAL))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9), hMem);
    if ( Element >= 0 )
    {
      Element = CWakeUI::_SetPopupCommand(this, 0x898Au);
      if ( Element >= 0 )
      {
        v3 = (DirectUI::Element **)((char *)this + 48);
        Element = DirectUI::DUIXmlParser::CreateElement(
                    *((DirectUI::DUIXmlParser **)this + 5),
                    L"main",
                    0LL,
                    0LL,
                    0LL,
                    (struct DirectUI::Element **)this + 6);
        if ( Element >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, DirectUI::Element *))(**((_QWORD **)this + 9) + 344LL))(
                 *((_QWORD *)this + 9),
                 *v3);
          v5 = *v3;
          Element = v4;
          if ( v4 < 0 )
          {
            if ( v5 )
            {
              DirectUI::Element::Destroy(v5, 1);
              *v3 = 0LL;
            }
          }
          else
          {
            Element = CWakeFlyoutController::Attach(v5, this, *((struct IWakeUIEvents **)this + 3));
          }
        }
      }
    }
    LocalFree(hMem);
  }
  return (unsigned int)Element;
}
