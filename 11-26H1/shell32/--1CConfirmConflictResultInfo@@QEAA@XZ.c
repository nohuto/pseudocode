/*
 * XREFs of ??1CConfirmConflictResultInfo@@QEAA@XZ @ 0x1802BF540
 * Callers:
 *     _CConfirmConflictResultInfo::s_Duplicate_::_1_::dtor$0 @ 0x1805D5EB5 (_CConfirmConflictResultInfo--s_Duplicate_--_1_--dtor$0.c)
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$8 @ 0x1805D66B8 (_CTransferConfirmationProxy--Confirm_--_1_--dtor$8.c)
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
