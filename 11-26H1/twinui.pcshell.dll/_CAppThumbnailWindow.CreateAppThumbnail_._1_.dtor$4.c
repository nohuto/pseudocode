/*
 * XREFs of _CAppThumbnailWindow::CreateAppThumbnail_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@UISnapComponent@@@winrt@@QEAA@XZ
 */

__int64 __fastcall CAppThumbnailWindow::CreateAppThumbnail_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return winrt::com_ptr<ISnapComponent>::~com_ptr<ISnapComponent>((RTL_SRWLOCK *)(a2 + 176));
}
