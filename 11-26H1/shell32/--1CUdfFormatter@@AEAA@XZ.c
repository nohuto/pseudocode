/*
 * XREFs of ??1CUdfFormatter@@AEAA@XZ @ 0x1803CAB00
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1803CB404 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 *     _CUdfFormatter::ShowPrepareDiscDialog_::_1_::dtor$0 @ 0x1805D5F33 (_CUdfFormatter--ShowPrepareDiscDialog_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z @ 0x1803CAAD8 (--$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z.c)
 */

void __fastcall CUdfFormatter::~CUdfFormatter(CUdfFormatter *this)
{
  void *v2; // rcx

  SafeRelease<CFormatEngine>((CFormatEngine **)this + 1);
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    ReleaseMutex(v2);
    CloseHandle(*((HANDLE *)this + 4));
  }
}
