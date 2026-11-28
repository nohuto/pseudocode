/*
 * XREFs of ??_GCScaledBehavior@@UEAAPEAXI@Z @ 0x180131A70
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VWrlIDuiBehaviorImpl@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180131B10 (-Release@-$RuntimeClass@U-$InterfaceList@VWrlIDuiBehaviorImpl@@VNil@Details@WRL@Microsoft@@@Deta.c)
 * Callees:
 *     <none>
 */

CScaledBehavior *__fastcall CScaledBehavior::`scalar deleting destructor'(CScaledBehavior *this, char a2)
{
  *((_DWORD *)this + 5) = -1073741823;
  *(_QWORD *)this = &WrlIDuiBehaviorImpl::`vftable';
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
