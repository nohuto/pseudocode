/*
 * XREFs of CreatePrimaryTerminal @ 0x14004D260
 * Callers:
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x140086344 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 * Callees:
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x1400081B4 (-SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z.c)
 *     ResilientSwitchDesktopWithFade @ 0x140029DB0 (ResilientSwitchDesktopWithFade.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z @ 0x140039020 (-SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z.c)
 *     SetUserDesktopSecurity @ 0x14004331C (SetUserDesktopSecurity.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x14004CF4C (-SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z.c)
 *     ResilientSetThreadDesktop @ 0x1400522F0 (ResilientSetThreadDesktop.c)
 *     ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ @ 0x1400A2CBC (-LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ.c)
 */

__int64 __fastcall CreatePrimaryTerminal(
        HWINSTA *a1,
        void **a2,
        HDESK *a3,
        HANDLE *a4,
        __int64 a5,
        int a6,
        int a7,
        unsigned int a8)
{
  DWORD v12; // ebx
  CMachine *v13; // rcx
  unsigned __int16 v14; // dx
  unsigned int v15; // ebx
  HWINSTA WindowStationW; // rax
  DWORD LastError; // eax
  int v18; // eax
  enum _MANDATORY_LEVEL v19; // edx
  CMachine *v20; // rcx
  unsigned __int16 v21; // dx
  HDESK DesktopW; // rax
  HDESK v23; // rax
  enum _MANDATORY_LEVEL v24; // edx
  __int64 v26; // [rsp+88h] [rbp+10h] BYREF
  HDESK *v27; // [rsp+90h] [rbp+18h]
  HANDLE *v28; // [rsp+98h] [rbp+20h]

  v28 = a4;
  v27 = a3;
  v26 = 0LL;
  v12 = 0;
  *a1 = 0LL;
  *a2 = 0LL;
  *a4 = 0LL;
  *a3 = 0LL;
  if ( !(unsigned int)RegisterLogonProcess(LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), a5) )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v14 = 13;
LABEL_6:
    WPP_SF_(*((_QWORD *)v13 + 2), v14, (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids);
LABEL_7:
    v15 = 87;
    goto LABEL_75;
  }
  if ( a6 )
  {
    v12 = 2;
  }
  else if ( a7 )
  {
    if ( a8 == -1 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_7;
      }
      v14 = 14;
      goto LABEL_6;
    }
    if ( a8 > 0xFFFF )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_7;
      }
      v14 = 15;
      goto LABEL_6;
    }
    v12 = ((unsigned __int16)a8 << 16) | 0xC;
  }
  WindowStationW = CreateWindowStationW((LPCWSTR)L"WinSta0", v12, 0x2000000u, 0LL);
  *a1 = WindowStationW;
  if ( !WindowStationW )
  {
    LastError = GetLastError();
    v15 = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
        LastError);
    }
    if ( !v15 )
      v15 = 8;
    goto LABEL_75;
  }
  SetProcessWindowStation(WindowStationW);
  v18 = SetDefaultWinstaSecurity(*a1, a2);
  v15 = v18;
  if ( v18 )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_75;
    }
    v21 = 17;
    goto LABEL_34;
  }
  v18 = SetUserIntegrityLabel(*a1, v19);
  v15 = v18;
  if ( v18 )
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_75;
    }
    v21 = 18;
    goto LABEL_34;
  }
  DesktopW = CreateDesktopW(L"Winlogon", 0LL, 0LL, 0, 0x2000000u, 0LL);
  *a3 = DesktopW;
  if ( !DesktopW )
  {
    v18 = GetLastError();
    v15 = v18;
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_75;
    }
    v21 = 19;
    goto LABEL_34;
  }
  v23 = CreateDesktopW((LPCWSTR)L"Default", 0LL, 0LL, 0, 0x2000000u, 0LL);
  *a4 = v23;
  if ( !v23 )
  {
    v18 = GetLastError();
    v15 = v18;
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_75;
    }
    v21 = 20;
    goto LABEL_34;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids);
  }
  v15 = SetWinlogonDesktopSecurity(*a3);
  if ( !v15 )
  {
    v15 = SetUserDesktopSecurity(*a4, 0LL);
    if ( !v15 )
    {
      v18 = SetUserIntegrityLabel(*a4, v24);
      v15 = v18;
      if ( v18 )
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_75;
        }
        v21 = 22;
LABEL_34:
        WPP_SF_d(*((_QWORD *)v20 + 2), v21, (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids, v18);
        goto LABEL_75;
      }
      v15 = ResilientSwitchDesktopWithFade(*a3, 0, 0, 0);
      if ( v15 )
        goto LABEL_75;
      v15 = ResilientSetThreadDesktop(*a3);
      if ( v15 )
        goto LABEL_75;
      if ( !(unsigned int)SetWindowStationUser(*a1, &v26, 0LL, 0LL) )
      {
LABEL_74:
        v15 = 14;
        goto LABEL_75;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids);
      }
      if ( byte_1400DFB5C )
      {
        byte_1400DFB5C = 0;
        if ( !LaunchUmfdHostWithVirtualAccountAsync() )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x18u,
              (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids);
          }
          goto LABEL_74;
        }
      }
    }
  }
LABEL_75:
  if ( v15 )
  {
    if ( *a4 )
    {
      CloseDesktop((HDESK)*a4);
      *a4 = 0LL;
    }
    if ( *a3 )
    {
      CloseDesktop(*a3);
      *a3 = 0LL;
    }
    if ( *a1 )
    {
      CloseWindowStation(*a1);
      *a1 = 0LL;
    }
  }
  return v15;
}
