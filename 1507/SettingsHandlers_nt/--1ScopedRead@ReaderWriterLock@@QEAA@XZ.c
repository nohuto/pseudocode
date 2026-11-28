/*
 * XREFs of ??1ScopedRead@ReaderWriterLock@@QEAA@XZ @ 0x18020AAB0
 * Callers:
 *     _CDataDeployment::WUSearchCompleted_CB_::_1_::dtor$0 @ 0x18020B974 (_CDataDeployment--WUSearchCompleted_CB_--_1_--dtor$0.c)
 *     _CSearchCompletedCallback::Invoke_::_1_::dtor$0 @ 0x18021495B (_CSearchCompletedCallback--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedRead::~ScopedRead(PSRWLOCK *this)
{
  ReleaseSRWLockShared(*this);
}
