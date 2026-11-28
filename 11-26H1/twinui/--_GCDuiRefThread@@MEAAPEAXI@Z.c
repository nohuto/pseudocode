/*
 * XREFs of ??_GCDuiRefThread@@MEAAPEAXI@Z @ 0x1802E2950
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDuiRefThread@@MEAA@XZ @ 0x1802E2650 (--1CDuiRefThread@@MEAA@XZ.c)
 */

CDuiRefThread *__fastcall CDuiRefThread::`scalar deleting destructor'(CDuiRefThread *this, char a2)
{
  CDuiRefThread::~CDuiRefThread(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
