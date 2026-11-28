/*
 * XREFs of ?_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ @ 0x180004DD4
 * Callers:
 *     ?_AdjustServiceType@CServiceModule@@AEAAHH@Z @ 0x180005874 (-_AdjustServiceType@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18000B020 (--_U@YAPEAX_K@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000B02C (--_V@YAXPEAX@Z.c)
 *     WPP_SF_s @ 0x18001910C (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180019168 (WPP_SF_sd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CServiceModule::_SetServiceTypeAutoStart(CServiceModule *this)
{
  unsigned int ServiceConfigW; // esi
  SC_HANDLE v2; // rax
  SC_HANDLE v3; // rbx
  int v4; // r14d
  SC_HANDLE v5; // rax
  SC_HANDLE v6; // rdi
  _QUERY_SERVICE_CONFIGW *v7; // rax
  _QUERY_SERVICE_CONFIGW *v8; // rbp
  CServiceModule *v9; // rcx
  SC_HANDLE v11; // rax
  SC_HANDLE v12; // rdi
  char LastError; // al
  CServiceModule *pcbBytesNeeded; // [rsp+A0h] [rbp+8h] BYREF
  SC_HANDLE v15; // [rsp+A8h] [rbp+10h]
  SC_HANDLE v16; // [rsp+B0h] [rbp+18h]

  pcbBytesNeeded = this;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      56LL,
      &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      "PENSERVICE_CServiceModule::_SetServiceTypeAutoStart");
  ServiceConfigW = 0;
  v2 = OpenSCManagerW(0LL, 0LL, 1u);
  v3 = v2;
  v15 = v2;
  if ( v2 )
  {
    v4 = 0;
    v5 = OpenServiceW(v2, L"TabletInputService", 1u);
    v6 = v5;
    v16 = v5;
    if ( v5 )
    {
      LODWORD(pcbBytesNeeded) = 0;
      ServiceConfigW = QueryServiceConfigW(v5, 0LL, 0, (LPDWORD)&pcbBytesNeeded);
      if ( !ServiceConfigW && GetLastError() == 122 )
      {
        v7 = (_QUERY_SERVICE_CONFIGW *)operator new[]((unsigned int)pcbBytesNeeded);
        v8 = v7;
        if ( v7 )
        {
          ServiceConfigW = QueryServiceConfigW(v6, v7, (DWORD)pcbBytesNeeded, (LPDWORD)&pcbBytesNeeded);
          if ( ServiceConfigW )
          {
            if ( v8->dwStartType == 2 )
            {
              v4 = 1;
              if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
              {
                WPP_SF_s(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  57LL,
                  &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
                  "PENSERVICE_CServiceModule::_SetServiceTypeAutoStart");
              }
            }
          }
        }
        operator delete[](v8);
      }
    }
    if ( v6 )
      CloseServiceHandle(v6);
    if ( !v4 )
    {
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          58LL,
          &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
          "PENSERVICE_CServiceModule::_SetServiceTypeAutoStart");
      }
      v11 = OpenServiceW(v3, L"TabletInputService", 2u);
      v12 = v11;
      if ( v11 )
      {
        ServiceConfigW = ChangeServiceConfigW(v11, 0xFFFFFFFF, 2u, 0xFFFFFFFF, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
        CloseServiceHandle(v12);
      }
    }
    if ( ServiceConfigW )
      goto LABEL_19;
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
    goto LABEL_23;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      59,
      (unsigned int)&WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::_SetServiceTypeAutoStart",
      LastError);
LABEL_19:
    v9 = WPP_GLOBAL_Control;
  }
  if ( v9 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v9 + 2),
      60LL,
      &WPP_f92a80a6990ada410fe535503f808926_Traceguids,
      "PENSERVICE_CServiceModule::_SetServiceTypeAutoStart");
LABEL_23:
  if ( v3 )
    CloseServiceHandle(v3);
  return ServiceConfigW;
}
