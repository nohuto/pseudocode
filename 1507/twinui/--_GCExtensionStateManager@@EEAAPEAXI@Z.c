/*
 * XREFs of ??_GCExtensionStateManager@@EEAAPEAXI@Z @ 0x180026940
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIExtensionStateManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180026660 (-Release@-$RuntimeClass@U-$InterfaceList@UIExtensionStateManager@@VNil@Details@WRL@Microsoft@@@D.c)
 * Callees:
 *     <none>
 */

CExtensionStateManager *__fastcall CExtensionStateManager::`scalar deleting destructor'(
        CExtensionStateManager *this,
        char a2)
{
  HKEY v4; // rcx

  *(_QWORD *)this = &CExtensionStateManager::`vftable';
  v4 = (HKEY)*((_QWORD *)this + 2);
  if ( v4 )
    RegCloseKey(v4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
