/*
 * XREFs of ??_GCMNEnumTask@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMNEnumTask@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CMNEnumTask *__fastcall CMNEnumTask::`scalar deleting destructor'(CMNEnumTask *this, char a2)
{
  CMNEnumTask::~CMNEnumTask(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return this;
}
