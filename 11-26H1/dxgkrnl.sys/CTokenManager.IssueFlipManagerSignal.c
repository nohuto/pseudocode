/*
 * XREFs of ?IssueFlipManagerSignal@CTokenManager@@UEAAJPEAUFlipManagerObject@@AEBU_LUID@@PEAXPEAU_KEVENT@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IssueFlipManagerSignal@CAdapterCollection@@QEAAJPEAUFlipManagerObject@@AEBU_LUID@@PEAXPEAU_KEVENT@@_K@Z
 */

__int64 __fastcall CTokenManager::IssueFlipManagerSignal(
        CTokenManager *this,
        struct FlipManagerObject *a2,
        const struct _LUID *a3,
        int *a4,
        struct _KEVENT *Event,
        unsigned __int64 a6)
{
  return CAdapterCollection::IssueFlipManagerSignal((CTokenManager *)((char *)this + 104), a2, a3, a4, Event, a6);
}
