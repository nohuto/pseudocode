/*
 * XREFs of ?WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180445110
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyControlBase::WindowlessDraw(
        CPropertyControlBase *this,
        HDC a2,
        const struct tagRECT *a3,
        int a4)
{
  COLORREF v8; // edx
  COLORREF v9; // ebp
  void *v10; // rdx
  HGDIOBJ v11; // r14
  __int64 v12; // rdx
  unsigned int v13; // ebx
  __int128 v15; // [rsp+30h] [rbp-58h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_BaseControl_WindowlessDraw_Start);
  v8 = *((_DWORD *)this + 30);
  v9 = -1;
  if ( v8 != -1879048193 )
    v9 = SetTextColor(a2, v8);
  v10 = (void *)*((_QWORD *)this + 19);
  v11 = 0LL;
  if ( v10 )
    v11 = SelectObject(a2, v10);
  v12 = *((_QWORD *)this - 9);
  v15 = (__int128)*a3;
  v13 = (*(__int64 (__fastcall **)(char *, HDC, __int128 *, _QWORD, _DWORD))(v12 + 80))(
          (char *)this - 72,
          a2,
          &v15,
          a4 & 0xFFFFFFF9,
          0);
  if ( v11 )
    SelectObject(a2, v11);
  if ( v9 != -1879048193 )
    SetTextColor(a2, v9);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_BaseControl_WindowlessDraw_Stop);
  return v13;
}
