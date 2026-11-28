/*
 * XREFs of ?WaitForRefs@CThreadRefHost@@QEAAXXZ @ 0x1801F08E0
 * Callers:
 *     ??_GCProcessAndThreadRefHost@@UEAAPEAXI@Z @ 0x1801EF8C0 (--_GCProcessAndThreadRefHost@@UEAAPEAXI@Z.c)
 *     ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x1801EFE70 (-OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CThreadRefHost::WaitForRefs(ElementWrapper **this)
{
  tagMSG Msg; // [rsp+20h] [rbp-48h] BYREF

  SHSetThreadRef(0LL);
  SafeRelease<IUnknown>(this + 2);
  while ( *((_DWORD *)this + 2) )
  {
    if ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
}
