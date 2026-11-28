/*
 * XREFs of ?v_DrawContent@CMVPEditControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180377380
 * Callers:
 *     <none>
 * Callees:
 *     IUnknown_GetPropVariant @ 0x180009788 (IUnknown_GetPropVariant.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CMVPEditControl::v_DrawContent(
        CMVPEditControl *this,
        HDC a2,
        struct tagRECT *a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 (__fastcall ***v9)(_QWORD, GUID *, void **); // rcx
  int PropVariant; // edi
  __int64 v11; // rdi
  PWSTR v12; // rcx
  UINT format; // ebx
  COLORREF TextColor; // eax
  PWSTR ppszOut; // [rsp+30h] [rbp-48h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-40h] BYREF
  tagRECT rc; // [rsp+50h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_MVPControl_WindowlessDraw_Start);
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 47);
  ppszOut = 0LL;
  memset(&propvar, 0, sizeof(propvar));
  PropVariant = IUnknown_GetPropVariant(v9, &propvar);
  if ( PropVariant < 0 )
    goto LABEL_10;
  v11 = *((_QWORD *)this + 11);
  if ( !v11
    || (PropVariant = (*(__int64 (__fastcall **)(_QWORD, PROPVARIANT *, _QWORD, PWSTR *))(*(_QWORD *)v11 + 176LL))(
                        *((_QWORD *)this + 11),
                        &propvar,
                        *((unsigned int *)this + 35),
                        &ppszOut),
        PropVariant < 0) )
  {
    PropVariant = PropVariantToStringAlloc(&propvar, &ppszOut);
  }
  PropVariantClear(&propvar);
  if ( PropVariant < 0 )
  {
LABEL_10:
    v12 = ppszOut;
  }
  else
  {
    v12 = ppszOut;
    if ( *ppszOut )
      goto LABEL_14;
  }
  if ( (*((_BYTE *)this + 144) & 8) != 0 && *((_QWORD *)this + 11) )
  {
    CoTaskMemFree(v12);
    PropVariant = (*(__int64 (__fastcall **)(_QWORD, PWSTR *))(**((_QWORD **)this + 11) + 56LL))(
                    *((_QWORD *)this + 11),
                    &ppszOut);
  }
LABEL_14:
  if ( PropVariant >= 0 )
  {
    format = (*(__int64 (__fastcall **)(CMVPEditControl *, _QWORD, _QWORD, HDC))(*(_QWORD *)this + 112LL))(
               this,
               a4,
               a5,
               a2);
    rc = *a3;
    if ( ((a4 & 0x10) != 0 || (a4 & 2) != 0) && (a4 & 4) == 0 )
      InflateRect(&rc, -1, 0);
    if ( (*((_DWORD *)this + 36) & 0x100) != 0 )
    {
      TextColor = GetTextColor(a2);
      DUIDrawShadowText(a2, ppszOut, 0xFFFFFFFFLL, &rc, format, TextColor);
    }
    else
    {
      DrawTextW(a2, ppszOut, -1, &rc, format);
    }
    if ( a5 )
      *a3 = rc;
    CoTaskMemFree(ppszOut);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_MVPControl_WindowlessDraw_Stop);
  return (unsigned int)PropVariant;
}
