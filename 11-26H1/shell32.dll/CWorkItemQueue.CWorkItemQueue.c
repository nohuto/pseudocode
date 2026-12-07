/*
 * XREFs of ??0CWorkItemQueue@@QEAA@P6AKPEAX@Z@Z
 * Callers:
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z
 * Callees:
 *     <none>
 */

CWorkItemQueue *__fastcall CWorkItemQueue::CWorkItemQueue(CWorkItemQueue *this, unsigned int (*a2)(void *))
{
  *(_DWORD *)this = 1;
  *((_QWORD *)this + 3) = CSlideshowWorker::s_WorkItemCallback;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  return this;
}
