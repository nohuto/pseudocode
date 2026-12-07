/*
 * XREFs of ??1CCloseSession@@QEAA@XZ
 * Callers:
 *     ??_GCCloseSession@@QEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CCloseSession::~CCloseSession(CCloseSession *this)
{
  HICON v1; // rcx

  v1 = (HICON)*((_QWORD *)this + 1);
  if ( v1 )
  {
    DestroyIcon(v1);
  }
}
