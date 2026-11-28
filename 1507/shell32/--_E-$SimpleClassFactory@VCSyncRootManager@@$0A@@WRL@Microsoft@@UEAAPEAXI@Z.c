/*
 * XREFs of ??_E?$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180049C80
 * Callers:
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180049AA0 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C5630 (-Release@-$RuntimeClass@U-$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WR.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  HANDLE ProcessHeap; // rax

  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
  return lpMem;
}
