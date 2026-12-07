/*
 * XREFs of ??1CApiPortClient@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for__g_PortClient__
 * Callees:
 *     ?Disconnect@CApiPortClient@@AEAAXXZ
 */

void __fastcall CApiPortClient::~CApiPortClient(CApiPortClient *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  CApiPortClient::Disconnect(this);
  *((_BYTE *)this + 56) = 1;
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  DeleteCriticalSection(v1);
}
