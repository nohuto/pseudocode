/*
 * XREFs of ??1CWorkItemQueue@@AEAA@XZ @ 0x180587AD8
 * Callers:
 *     ?Release@CWorkItemQueue@@QEAAKXZ @ 0x180588600 (-Release@CWorkItemQueue@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CWorkItemQueue::~CWorkItemQueue(CWorkItemQueue *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
}
