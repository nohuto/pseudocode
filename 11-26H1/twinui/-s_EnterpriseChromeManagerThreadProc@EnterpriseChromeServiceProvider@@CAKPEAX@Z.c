/*
 * XREFs of ?s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CAKPEAX@Z @ 0x1801D5360
 * Callers:
 *     <none>
 * Callees:
 *     ?s_RunMessageLoop@EnterpriseChromeServiceProvider@@CAXPEAX@Z @ 0x1800C7CDC (-s_RunMessageLoop@EnterpriseChromeServiceProvider@@CAXPEAX@Z.c)
 *     ??_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z @ 0x1801D4D34 (--_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z.c)
 *     ?s_CreateEnterpriseChromeManager@EnterpriseChromeServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z @ 0x1801D51B0 (-s_CreateEnterpriseChromeManager@EnterpriseChromeServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z.c)
 */

__int64 __fastcall EnterpriseChromeServiceProvider::s_EnterpriseChromeManagerThreadProc(
        struct EnterpriseChromeServiceProvider::INIT_THREAD_DATA *a1)
{
  void *v1; // rsi
  int EnterpriseChromeManager; // ebx

  v1 = (void *)*((_QWORD *)a1 + 3);
  EnterpriseChromeManager = EnterpriseChromeServiceProvider::s_CreateEnterpriseChromeManager(a1);
  EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(a1);
  if ( EnterpriseChromeManager >= 0 )
    EnterpriseChromeServiceProvider::s_RunMessageLoop(v1);
  return 0LL;
}
