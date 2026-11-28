/*
 * XREFs of ??_ECMultitaskingViewFrame@@UEAAPEAXI@Z @ 0x18009AC00
 * Callers:
 *     ?s_WndProcBase@?$CWRLImpWndProc@VCMultitaskingViewFrame@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180098C50 (-s_WndProcBase@-$CWRLImpWndProc@VCMultitaskingViewFrame@@@@KA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIAnimatableMultitaskingViewFrame@@UIMultitaskingViewFrame@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewElementEvents@@U?$InterfaceList@UIFrameTestHooks@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009AD90 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIAnimatableMultitaskingViewFrame@@U.c)
 * Callees:
 *     ??1CMultitaskingViewFrame@@UEAA@XZ @ 0x18009AB44 (--1CMultitaskingViewFrame@@UEAA@XZ.c)
 */

CMultitaskingViewElementBase **__fastcall CMultitaskingViewFrame::`vector deleting destructor'(
        CMultitaskingViewElementBase **this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CMultitaskingViewFrame::~CMultitaskingViewFrame(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
