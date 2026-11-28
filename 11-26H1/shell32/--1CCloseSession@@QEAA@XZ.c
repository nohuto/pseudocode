/*
 * XREFs of ??1CCloseSession@@QEAA@XZ @ 0x180499D50
 * Callers:
 *     ??_GCCloseSession@@QEAAPEAXI@Z @ 0x180499D78 (--_GCCloseSession@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCloseSession::~CCloseSession(CCloseSession *this)
{
  HICON v1; // rcx

  v1 = (HICON)*((_QWORD *)this + 1);
  if ( v1 )
    DestroyIcon(v1);
}
