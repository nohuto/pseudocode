/*
 * XREFs of ?WindowlessDraw@CDrawPercentFull@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1802FCEF0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@@II@Z @ 0x1802FD8AC (-_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTAT.c)
 *     ?v_MakeColor@CDrawPercentFull@@MEAAXPEAKPEAW4FILLSTATES@@KH@Z @ 0x180300650 (-v_MakeColor@CDrawPercentFull@@MEAAXPEAKPEAW4FILLSTATES@@KH@Z.c)
 */

__int64 __fastcall CDrawPercentFull::WindowlessDraw(CDrawPercentFull *this, HDC a2, const struct tagRECT *a3, char a4)
{
  unsigned int v8; // ebx
  unsigned int v9; // r9d
  unsigned int v11[4]; // [rsp+40h] [rbp-28h] BYREF
  enum FILLSTATES v12; // [rsp+70h] [rbp+8h] BYREF

  v8 = -2147024809;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_DrawPercentFull_WindowlessDraw_Start);
  if ( !*((_DWORD *)this + 2) )
  {
    if ( *((_DWORD *)this + 14) > 0x5Au )
      v9 = 4;
    else
      v9 = 0;
    CDrawPercentFull::v_MakeColor(this, v11, &v12, v9, a4);
    v8 = CDrawProgressBase::_DrawNormal(this, a2, a3, v11[0], PBBS_PARTIAL, v12, *((_DWORD *)this + 14), 0x64u);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_DrawPercentFull_WindowlessDraw_Stop);
  if ( !v8 )
    return 1;
  return v8;
}
