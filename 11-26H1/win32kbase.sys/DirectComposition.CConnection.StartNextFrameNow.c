/*
 * XREFs of ?StartNextFrameNow@CConnection@DirectComposition@@QEAAXXZ
 * Callers:
 *     ?KeepOrDeferBatches@CConnection@DirectComposition@@AEAAX_KPEAPEAVCBatch@2@@Z
 *     ?StartNextFrameNow@CApplicationChannel@DirectComposition@@IEAAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall DirectComposition::CConnection::StartNextFrameNow(DirectComposition::CConnection *this)
{
  __int64 v1; // rcx

  if ( *((_DWORD *)this + 37) )
  {
    v1 = *((_QWORD *)this + 37);
    if ( v1 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 184LL))(v1);
    }
  }
}
