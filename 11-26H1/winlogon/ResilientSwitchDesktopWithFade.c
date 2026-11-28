/*
 * XREFs of ResilientSwitchDesktopWithFade @ 0x140029DB0
 * Callers:
 *     CreatePrimaryTerminal @ 0x14004D260 (CreatePrimaryTerminal.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400528F8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall ResilientSwitchDesktopWithFade(HDESK hDesktop, int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v7; // esi
  NTSTATUS v9; // r14d
  DWORD LastError; // eax
  DWORD v12; // ebx
  unsigned __int32 v13; // edi
  int ThreadInformation; // [rsp+70h] [rbp+18h] BYREF

  v7 = 0;
  ThreadInformation = 1;
  v9 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadStrongerBadHandleChecks, &ThreadInformation, 4u);
  while ( !(a3 ? SwitchDesktopWithFade(hDesktop, a3, a4) : SwitchDesktop(hDesktop)) )
  {
    LastError = GetLastError();
    v12 = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11LL,
        &WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
        LastError,
        a3);
    }
    if ( v7 >= 0xA )
    {
      if ( !a2 )
        goto LABEL_10;
    }
    else
    {
      ++v7;
    }
    Sleep(100 * v7);
  }
  v12 = 0;
LABEL_10:
  if ( !v9 )
  {
    ThreadInformation = 0;
    v13 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadStrongerBadHandleChecks, &ThreadInformation, 4u);
    if ( v13 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids, v13);
    }
  }
  return v12;
}
