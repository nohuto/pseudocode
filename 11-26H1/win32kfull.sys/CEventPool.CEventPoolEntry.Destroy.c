/*
 * XREFs of ?Destroy@CEventPoolEntry@CEventPool@@SAXQEAV12@@Z
 * Callers:
 *     ??1?$CAutoDestroy@VCEventPoolEntry@CEventPool@@@@QEAA@XZ
 *     ?Destroy@CEventPool@@SAXQEAV1@@Z
 *     ?UmfdClientSendAndWaitForCompletion@@YAJW4FontDriverType@@PEAVFontDriverDdiRequest@@@Z
 *     ?UmfdClientSignalServerAndWaitForCompletion@@YAJPEAX0PEBI@Z
 *     _UmfdClientSendAndWaitForCompletion_::_2_::_lambda_1_::operator()
 * Callees:
 *     ?Destroy@CManualResetEvent@@SAXQEAV1@@Z
 */

void __fastcall CEventPool::CEventPoolEntry::Destroy(_QWORD *pv)
{
  void **v2; // rcx

  v2 = (void **)pv[1];
  if ( v2 )
  {
    CManualResetEvent::Destroy(v2);
  }
  EngFreeMem(pv);
}
