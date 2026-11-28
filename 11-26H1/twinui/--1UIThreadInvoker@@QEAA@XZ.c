/*
 * XREFs of ??1UIThreadInvoker@@QEAA@XZ @ 0x1802E2810
 * Callers:
 *     ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x1802E2A58 (--_GUIThreadInvoker@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall UIThreadInvoker::~UIThreadInvoker(HWND *this)
{
  HWND v1; // rcx

  v1 = *this;
  if ( v1 )
    DestroyWindow(v1);
}
