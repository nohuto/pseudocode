/*
 * XREFs of ??_GCTaskbarInvoker@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEdgeInvoker@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CTaskbarInvoker *__fastcall CTaskbarInvoker::`scalar deleting destructor'(CTaskbarInvoker *this, char a2)
{
  CEdgeInvoker::~CEdgeInvoker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x108);
  }
  return this;
}
