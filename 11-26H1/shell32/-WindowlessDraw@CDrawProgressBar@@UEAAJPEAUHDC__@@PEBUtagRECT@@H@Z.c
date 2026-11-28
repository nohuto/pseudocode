/*
 * XREFs of ?WindowlessDraw@CDrawProgressBar@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180435D80
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@@II@Z @ 0x18015263C (-_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTAT.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_DrawMarquee@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4FILLSTATES@@IH@Z @ 0x180436184 (-_DrawMarquee@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4FILLSTATES@@IH@Z.c)
 *     ?v_MakeColor@CDrawProgressBase@@MEAAXPEAKPEAW4FILLSTATES@@KH@Z @ 0x180438860 (-v_MakeColor@CDrawProgressBase@@MEAAXPEAKPEAW4FILLSTATES@@KH@Z.c)
 */

__int64 __fastcall CDrawProgressBar::WindowlessDraw(CDrawProgressBar *this, HDC a2, const struct tagRECT *a3, char a4)
{
  unsigned int v8; // ebx
  unsigned int v9; // r9d
  int v10; // eax
  enum FILLSTATES v12; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v13; // [rsp+44h] [rbp-44h] BYREF
  _BYTE v14[16]; // [rsp+48h] [rbp-40h] BYREF

  v8 = -2147024809;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_DrawProgressBar_WindowlessDraw_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  if ( !*((_DWORD *)this + 17) )
  {
    v9 = *((_DWORD *)this + 14);
    v13 = 0;
    v12 = 0;
    CDrawProgressBase::v_MakeColor(this, &v13, &v12, v9, a4);
    if ( (*((_BYTE *)this + 56) & 1) != 0 )
      v10 = CDrawProgressBase::_DrawMarquee(
              this,
              a2,
              a3,
              v13,
              v12,
              *((_DWORD *)this + 15),
              (*((_BYTE *)this + 56) & 2) != 0);
    else
      v10 = CDrawProgressBase::_DrawNormal(
              this,
              a2,
              a3,
              v13,
              PBBS_NORMAL,
              v12,
              *((_DWORD *)this + 15),
              *((_DWORD *)this + 16));
    v8 = v10;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_DrawProgressBar_WindowlessDraw_Stop,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  if ( !v8 )
    return 1;
  return v8;
}
