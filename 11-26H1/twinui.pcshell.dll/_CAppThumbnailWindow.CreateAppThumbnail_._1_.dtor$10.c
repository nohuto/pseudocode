/*
 * XREFs of _CAppThumbnailWindow::CreateAppThumbnail_::_1_::dtor$10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@UISnapComponent@@@winrt@@QEAA@XZ
 */

__int64 __fastcall CAppThumbnailWindow::CreateAppThumbnail_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  return winrt::com_ptr<ISnapComponent>::~com_ptr<ISnapComponent>((RTL_SRWLOCK *)(a2 + 168));
}
