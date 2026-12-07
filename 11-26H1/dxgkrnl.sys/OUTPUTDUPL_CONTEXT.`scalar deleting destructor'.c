/*
 * XREFs of ??_GOUTPUTDUPL_CONTEXT@@QEAAPEAXI@Z
 * Callers:
 *     ?CleanUpPendingList@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?CreateOutputDuplication@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 *     ?DestroySourceContextLists@OUTPUTDUPL_MGR@@AEAAXXZ
 *     ?ProcessPendingDestroy@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@H@Z
 *     _lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_
 * Callees:
 *     ??1OUTPUTDUPL_CONTEXT@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

OUTPUTDUPL_CONTEXT *__fastcall OUTPUTDUPL_CONTEXT::`scalar deleting destructor'(
        OUTPUTDUPL_CONTEXT *this,
        __int64 a2,
        __int64 a3)
{
  OUTPUTDUPL_CONTEXT::~OUTPUTDUPL_CONTEXT(this, a2, a3);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  return this;
}
