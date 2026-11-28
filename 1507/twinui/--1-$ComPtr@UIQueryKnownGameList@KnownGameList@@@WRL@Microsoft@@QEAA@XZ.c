/*
 * XREFs of ??1?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BDB10
 * Callers:
 *     _IsGameManager::UpdateGameDVRKGLCopy_::_1_::dtor$0 @ 0x180162DE4 (_IsGameManager--UpdateGameDVRKGLCopy_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::~ComPtr<KnownGameList::IQueryKnownGameList>(
        CQueryKnownGameList **a1)
{
  return Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease(a1);
}
