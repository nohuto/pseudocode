/*
 * XREFs of ??_GCCloseSession@@QEAAPEAXI@Z
 * Callers:
 *     ?_CloseThreadProc@CCloseSession@@AEAAKXZ
 *     ?CDBurn_CloseSession@@YAXH@Z
 * Callees:
 *     ??1CCloseSession@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCloseSession *__fastcall CCloseSession::`scalar deleting destructor'(CCloseSession *this)
{
  CCloseSession::~CCloseSession(this);
  operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
