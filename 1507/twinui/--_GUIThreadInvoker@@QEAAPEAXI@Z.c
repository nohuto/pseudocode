/*
 * XREFs of ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x1801290E8
 * Callers:
 *     s_InitThread @ 0x1800F5430 (s_InitThread.c)
 *     ??1CSettingsFlow@@MEAA@XZ @ 0x180128FD4 (--1CSettingsFlow@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

UIThreadInvoker *__fastcall UIThreadInvoker::`scalar deleting destructor'(HWND *this)
{
  HWND v2; // rcx

  v2 = *this;
  if ( v2 )
    DestroyWindow(v2);
  operator delete(this);
  return (UIThreadInvoker *)this;
}
