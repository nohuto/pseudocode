/*
 * XREFs of ??_GStateContainer@@QEAAPEAXI@Z @ 0x1800379B4
 * Callers:
 *     ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x18003711C (-DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z.c)
 *     CloseStateContainer @ 0x180037AF0 (CloseStateContainer.c)
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18003D9F8 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     ?Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18003DBD8 (-Create@StateContainer@@SAJAEBV1@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z.c)
 * Callees:
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 */

HKEY *__fastcall StateContainer::`scalar deleting destructor'(HKEY *P)
{
  HKEY v2; // rcx

  v2 = *P;
  if ( v2 )
    RegCloseKey(v2);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
