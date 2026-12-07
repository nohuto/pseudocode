/*
 * XREFs of ??1CUdfFormatter@@AEAA@XZ
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z
 *     _CUdfFormatter::ShowPrepareDiscDialog_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z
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
