/*
 * XREFs of ??_GCThreadRefHost@@UEAAPEAXI@Z @ 0x18012B9D0
 * Callers:
 *     ?Release@?$CTSmartObj@PEAVCThreadRefHost@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1800F3158 (-Release@-$CTSmartObj@PEAVCThreadRefHost@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18006239C (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CDuiRefThread **__fastcall CThreadRefHost::`scalar deleting destructor'(CDuiRefThread **this, char a2)
{
  volatile int *v4; // rdx
  tagMSG Msg; // [rsp+20h] [rbp-38h] BYREF

  *this = (CDuiRefThread *)&CThreadRefHost::`vftable';
  SHSetThreadRef(0LL);
  SafeRelease<IUnknown>(this + 2, v4);
  while ( *((_DWORD *)this + 2) )
  {
    if ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
