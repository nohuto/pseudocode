/*
 * XREFs of ??1ScopedWrite@ReaderWriterLock@@QEAA@XZ @ 0x18020AAC0
 * Callers:
 *     _CDataDeployment::_CDataDeployment_::_1_::dtor$3 @ 0x18020AA9C (_CDataDeployment--_CDataDeployment_--_1_--dtor$3.c)
 *     _CDataDeployment::BeginSearch_::_1_::dtor$0 @ 0x18020B014 (_CDataDeployment--BeginSearch_--_1_--dtor$0.c)
 *     _CDataDeployment::ResetSearch_::_1_::dtor$0 @ 0x18020B5FC (_CDataDeployment--ResetSearch_--_1_--dtor$0.c)
 *     _CSearchCompletedCallback::DisconnectCallback_::_1_::dtor$0 @ 0x180214871 (_CSearchCompletedCallback--DisconnectCallback_--_1_--dtor$0.c)
 *     _CUpdateSearcher::SearchCallback_::_1_::dtor$0 @ 0x180214BE9 (_CUpdateSearcher--SearchCallback_--_1_--dtor$0.c)
 *     _CUpdateSearcher::StartSearch_::_1_::dtor$9 @ 0x180214ECD (_CUpdateSearcher--StartSearch_--_1_--dtor$9.c)
 *     _CUpdateSearcher::StartSearch_::_1_::dtor$0 @ 0x180214ED9 (_CUpdateSearcher--StartSearch_--_1_--dtor$0.c)
 *     _CUpdateSearcher::StartSearch_::_1_::dtor$13 @ 0x180214FA7 (_CUpdateSearcher--StartSearch_--_1_--dtor$13.c)
 *     _CUpdateSearcher::StartSearch_::_1_::dtor$8 @ 0x180214FB3 (_CUpdateSearcher--StartSearch_--_1_--dtor$8.c)
 *     _CUpdateSearcher::StopSearch_::_1_::dtor$0 @ 0x180215065 (_CUpdateSearcher--StopSearch_--_1_--dtor$0.c)
 *     _CUpdateSearcher::TryEndSearch_::_1_::dtor$0 @ 0x1802150C9 (_CUpdateSearcher--TryEndSearch_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ReaderWriterLock::ScopedWrite::~ScopedWrite(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive(*this);
}
