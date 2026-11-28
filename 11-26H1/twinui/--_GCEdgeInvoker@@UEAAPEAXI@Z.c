/*
 * XREFs of ??_GCEdgeInvoker@@UEAAPEAXI@Z @ 0x1801D26D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEdgeInvoker@@UEAA@XZ @ 0x1801D261C (--1CEdgeInvoker@@UEAA@XZ.c)
 */

CEdgeInvoker *__fastcall CEdgeInvoker::`scalar deleting destructor'(CEdgeInvoker *this, char a2)
{
  CEdgeInvoker::~CEdgeInvoker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x100);
  return this;
}
