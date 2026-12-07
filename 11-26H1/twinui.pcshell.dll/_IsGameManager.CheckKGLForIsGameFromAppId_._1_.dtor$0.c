/*
 * XREFs of _IsGameManager::CheckKGLForIsGameFromAppId_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ScopedRead@ReaderWriterLock@@QEAA@XZ
 */

void __fastcall IsGameManager::CheckKGLForIsGameFromAppId_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  ReaderWriterLock::ScopedRead::~ScopedRead((PSRWLOCK *)(a2 + 64));
}
