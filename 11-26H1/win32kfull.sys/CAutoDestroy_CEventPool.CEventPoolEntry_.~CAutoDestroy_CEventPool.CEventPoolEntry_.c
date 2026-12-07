/*
 * XREFs of ??1?$CAutoDestroy@VCEventPoolEntry@CEventPool@@@@QEAA@XZ
 * Callers:
 *     ?Create@CEventPoolEntry@CEventPool@@SAQEAV12@XZ
 *     _UmfdClientSendAndWaitForCompletion_::_2_::_lambda_1_::operator()
 * Callees:
 *     ?Destroy@CEventPoolEntry@CEventPool@@SAXQEAV12@@Z
 */

void __fastcall CAutoDestroy<CEventPool::CEventPoolEntry>::~CAutoDestroy<CEventPool::CEventPoolEntry>(_QWORD **a1)
{
  _QWORD *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    CEventPool::CEventPoolEntry::Destroy(v1);
  }
}
