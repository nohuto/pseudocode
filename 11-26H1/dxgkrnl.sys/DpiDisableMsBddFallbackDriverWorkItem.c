/*
 * XREFs of DpiDisableMsBddFallbackDriverWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     DpiDisableMsBddFallbackDriver
 *     DpiPnpEnableVga
 */

void __fastcall DpiDisableMsBddFallbackDriverWorkItem(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  struct _GUID *v4; // rdi
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF
  struct _GUID *v6; // [rsp+28h] [rbp-10h]

  v5[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v5, 0LL, 0x4Eu, 0);
  v4 = v6;
  DpiPnpEnableVga(0, 1u, 0LL, (__int64)v6);
  AcquireMiniportListMutex();
  if ( (unsigned int)(dword_14016B2A0 - 4) <= 1 )
  {
    DpiDisableMsBddFallbackDriver(v4);
  }
  ReleaseMiniportListMutex();
  if ( IoWorkItem )
  {
    IoFreeWorkItem(IoWorkItem);
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v5);
}
