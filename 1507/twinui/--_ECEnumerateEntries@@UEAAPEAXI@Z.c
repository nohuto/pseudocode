/*
 * XREFs of ??_ECEnumerateEntries@@UEAAPEAXI@Z @ 0x18003F870
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIEnumerateEntries@KnownGameList@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180040E80 (-Release@-$RuntimeClass@U-$InterfaceList@UIEnumerateEntries@KnownGameList@@VNil@Details@WRL@Micr.c)
 * Callees:
 *     <none>
 */

CEnumerateEntries *__fastcall CEnumerateEntries::`vector deleting destructor'(CEnumerateEntries *this, char a2)
{
  *(_QWORD *)this = &CEnumerateEntries::`vftable';
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
