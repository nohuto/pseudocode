/*
 * XREFs of ??_GCStartMenuFolderViewCB@@UEAAPEAXI@Z @ 0x18012C770
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellFolderViewCB@@U?$InterfaceList@UIFolderViewSettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012C630 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellFolderViewCB@@U-$InterfaceList@UIFolderViewSetti.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

void **__fastcall CStartMenuFolderViewCB::`scalar deleting destructor'(void **this, char a2)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 3);
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
