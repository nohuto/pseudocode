/*
 * XREFs of ?Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x1804443A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z @ 0x180444CF0 (-SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_CreateBaseWindow@CPropertyControlBase@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x18044536C (-_CreateBaseWindow@CPropertyControlBase@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 *     ?_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z @ 0x180445708 (-_EnsureCheckMouseTrackingTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x1804462FC (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 */

__int64 __fastcall CPropertyControlBase::Create(
        CPropertyControlBase *this,
        HWND a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        int a5)
{
  int BaseWindow; // esi
  int v10; // edx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_BaseControl_Create_Start);
  if ( *((_QWORD *)this + 6) )
  {
    BaseWindow = (*(__int64 (__fastcall **)(CPropertyControlBase *, const struct tagRECT *, const struct tagRECT *))(*(_QWORD *)this + 144LL))(
                   this,
                   a3,
                   a4);
    if ( BaseWindow >= 0 )
      CPropertyControlBase::_SetDesiredState((CPropertyControlBase *)((char *)this - 64), a5, 31);
  }
  else
  {
    v10 = *((_DWORD *)this + 36);
    *((_DWORD *)this + 9) = 0;
    *((_QWORD *)this + 5) = a2;
    CPropertyControlBase::_SetDesiredState(
      (CPropertyControlBase *)((char *)this - 64),
      a5 & ~(v10 | 0xA),
      ~((unsigned __int8)v10 | 0xA) & 0x1F);
    BaseWindow = CPropertyControlBase::_CreateBaseWindow((CPropertyControlBase *)((char *)this - 64), a2, a3);
    if ( BaseWindow >= 0 )
    {
      CPropertyControlBase::SetAccName((CPropertyControlBase *)((char *)this - 64), *((HWND *)this + 6));
      if ( (a5 & (*((_DWORD *)this + 36) | 0xA)) != 0 )
      {
        CPropertyControlBase::_SetDesiredState(
          (CPropertyControlBase *)((char *)this - 64),
          a5 & (*((_DWORD *)this + 36) | 0xA),
          *((_DWORD *)this + 36) | 0xA);
        CPropertyControlBase::_EnsureCheckMouseTrackingTimer(
          (CPropertyControlBase *)((char *)this - 64),
          *((HWND *)this + 6));
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_BaseControl_Create_Stop);
  return (unsigned int)BaseWindow;
}
