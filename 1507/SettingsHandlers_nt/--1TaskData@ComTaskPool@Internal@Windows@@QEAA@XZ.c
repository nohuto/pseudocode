/*
 * XREFs of ??1TaskData@ComTaskPool@Internal@Windows@@QEAA@XZ @ 0x1800B8A98
 * Callers:
 *     _Windows::Internal::ComTaskPool::CThread::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1800B97B3 (_Windows--Internal--ComTaskPool--CThread--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock_::_1_::dtor$4 @ 0x1800C7EF8 (_Windows--Internal--ComTaskPool--s_QueuePoolTaskUnderLock_--_1_--dtor$4.c)
 *     _Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock_::_1_::dtor$5 @ 0x1800C7F04 (_Windows--Internal--ComTaskPool--s_QueuePoolTaskUnderLock_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::TaskData::~TaskData(Windows::Internal::ComTaskPool::TaskData *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
