/*
 * XREFs of ?SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180440200
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     WPP_SF_S @ 0x180200B30 (WPP_SF_S.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x18040DE28 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

__int64 __fastcall CMtPtRemote::SetLabel(wchar_t *this, HWND a2, const unsigned __int16 *a3)
{
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_S(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xAu,
      (__int64)&WPP_baa7530db23d97f947e73ba4661c6264_Traceguids,
      this + 26);
  CRegSupport::RSSetTextValue((CRegSupport *)this, 0LL, L"_LabelFromReg", a3, 0);
  SHChangeNotify(0x20000, 5u, this + 26, this + 26);
  return 0LL;
}
