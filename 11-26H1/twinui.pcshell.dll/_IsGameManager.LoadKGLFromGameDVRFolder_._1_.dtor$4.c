/*
 * XREFs of _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1ScopedRead@ReaderWriterLock@@QEAA@XZ
 */

void __fastcall IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  ReaderWriterLock::ScopedRead::~ScopedRead((PSRWLOCK *)(a2 + 88));
}
