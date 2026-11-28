/*
 * XREFs of sub_180001000 @ 0x180001000
 * Callers:
 *     <none>
 * Callees:
 *     ??0CServiceModule@@QEAA@XZ @ 0x180006494 (--0CServiceModule@@QEAA@XZ.c)
 */

int __fastcall sub_180001000(CServiceModule *a1)
{
  CServiceModule::CServiceModule(a1);
  return atexit((void (__cdecl *)())CServiceModule::~CServiceModule);
}
