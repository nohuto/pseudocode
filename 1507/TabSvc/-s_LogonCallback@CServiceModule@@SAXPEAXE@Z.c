/*
 * XREFs of ?s_LogonCallback@CServiceModule@@SAXPEAXE@Z @ 0x18000AEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z @ 0x1800010AC (-AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z.c)
 */

void __fastcall CServiceModule::s_LogonCallback(PVOID a1)
{
  CServiceModule::AddScmEvent(*((CServiceModule **)a1 + 2), 128, 0, *((_DWORD *)a1 + 2), *(_SLIST_ENTRY **)a1);
  operator delete(a1);
}
