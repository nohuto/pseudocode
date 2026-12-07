/*
 * XREFs of ??1CConfirmConflictResultInfo@@QEAA@XZ
 * Callers:
 *     _CConfirmConflictResultInfo::s_Duplicate_::_1_::dtor$0
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$8
 * Callees:
 *     <none>
 */

void __fastcall CConfirmConflictResultInfo::~CConfirmConflictResultInfo(void **this)
{
  void *v2; // rcx

  v2 = *this;
  *(_OWORD *)this = 0LL;
  CoTaskMemFree(v2);
}
