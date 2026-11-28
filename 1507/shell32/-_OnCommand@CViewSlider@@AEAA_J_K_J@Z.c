/*
 * XREFs of ?_OnCommand@CViewSlider@@AEAA_J_K_J@Z @ 0x1803A1118
 * Callers:
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A0694 (-WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z @ 0x18042B4A8 (-IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z.c)
 */

__int64 __fastcall CViewSlider::_OnCommand(CViewSlider *this, __int16 a2)
{
  HWND v4; // rcx
  unsigned int v5; // ebp
  int v6; // esi
  int v7; // eax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ViewControl_UserViewModeSelect_Start);
  v4 = (HWND)*((_QWORD *)this + 6);
  *((_DWORD *)this + 50) = 1;
  ShowWindow(v4, 0);
  InvalidateRect(*((HWND *)this + 6), 0LL, 1);
  switch ( a2 )
  {
    case 600:
      v5 = 4;
      goto LABEL_20;
    case 601:
      v5 = 6;
      goto LABEL_14;
    case 602:
      v5 = 3;
      goto LABEL_20;
    case 603:
      v5 = 5;
      v6 = 256;
      goto LABEL_21;
    case 604:
      v5 = 5;
      v6 = 96;
      goto LABEL_21;
    case 605:
      v5 = 5;
LABEL_14:
      v6 = 48;
      goto LABEL_21;
    case 606:
      v5 = 5;
LABEL_20:
      v6 = 16;
      goto LABEL_21;
  }
  if ( a2 != 607 )
    goto LABEL_29;
  v5 = 8;
  v6 = 32;
LABEL_21:
  IUnknown_SetViewSQMInfo(*((struct IUnknown **)this + 2), 4u);
  v7 = 256;
  if ( v6 < 256 )
    v7 = v6;
  if ( v7 <= 16 )
  {
    v6 = 16;
  }
  else if ( v6 >= 256 )
  {
    v6 = 256;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 280LL))(
    *((_QWORD *)this + 2),
    v5,
    (unsigned int)v6);
  if ( *((_DWORD *)this + 52) != v6 )
  {
    *((_DWORD *)this + 51) = 1;
    *((_DWORD *)this + 61) = v5;
    *((_DWORD *)this + 52) = v6;
  }
LABEL_29:
  DestroyWindow(*((HWND *)this + 6));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ViewControl_UserViewModeSelect_Stop);
  return 0LL;
}
