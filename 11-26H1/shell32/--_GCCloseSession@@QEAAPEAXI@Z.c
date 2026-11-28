/*
 * XREFs of ??_GCCloseSession@@QEAAPEAXI@Z @ 0x180499D78
 * Callers:
 *     ?CDBurn_CloseSession@@YAXH@Z @ 0x180499DA4 (-CDBurn_CloseSession@@YAXH@Z.c)
 *     ?_CloseThreadProc@CCloseSession@@AEAAKXZ @ 0x180499E34 (-_CloseThreadProc@CCloseSession@@AEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCloseSession@@QEAA@XZ @ 0x180499D50 (--1CCloseSession@@QEAA@XZ.c)
 */

CCloseSession *__fastcall CCloseSession::`scalar deleting destructor'(CCloseSession *this)
{
  CCloseSession::~CCloseSession(this);
  operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
