/*
 * XREFs of ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x18000278C
 * Callers:
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x180002930 (-OnSessionLogoff@CServiceModule@@QEAAXK@Z.c)
 * Callees:
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x180002C34 (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     ?FindPenSession@CServiceModule@@QEAAHK@Z @ 0x180006458 (-FindPenSession@CServiceModule@@QEAAHK@Z.c)
 *     memcpy_0 @ 0x18000BF66 (memcpy_0.c)
 *     WPP_SF_s @ 0x18001910C (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180019168 (WPP_SF_sd.c)
 */

void __fastcall CServiceModule::RemovePenSession(CServiceModule *this, unsigned int a2)
{
  unsigned int PenSession; // eax
  CServiceModule *v5; // r11
  unsigned int v6; // edx
  CPenSession *v7; // rdi
  int v8; // ecx

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      37,
      (unsigned int)&WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::RemovePenSession",
      a2);
  PenSession = CServiceModule::FindPenSession(this, a2);
  v6 = PenSession;
  if ( PenSession != -1 )
  {
    v7 = *(CPenSession **)(*((_QWORD *)this + 32) + 8LL * PenSession);
    if ( v7 )
    {
      if ( *((_BYTE *)v7 + 8) )
        --*((_DWORD *)this + 23);
      v8 = *((_DWORD *)this + 67);
      if ( PenSession < v8 - 1 )
        memcpy_0(
          (void *)(*((_QWORD *)this + 32) + 8LL * PenSession),
          (const void *)(*((_QWORD *)this + 32) + 8LL * (PenSession + 1)),
          8 * (v8 - PenSession) - 8);
      --*((_DWORD *)this + 67);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7, 0xFFFFFFFF) == 1 )
        CPenSession::`scalar deleting destructor'(v7, v6);
      v5 = WPP_GLOBAL_Control;
    }
  }
  if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v5 + 2),
      38LL,
      &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      "PENSERVICE_CServiceModule::RemovePenSession");
}
