/*
 * XREFs of ResilientSwitchDesktopWithFade
 * Callers:
 *     CreatePrimaryTerminal
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     WPP_SF_d
 *     WPP_SF_DD
 */

__int64 __fastcall ResilientSwitchDesktopWithFade(HDESK hDesktop, int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v7; // esi
  NTSTATUS v9; // r14d
  DWORD LastError; // eax
  DWORD v12; // ebx
  NTSTATUS v13; // edi
  __int64 v15; // [rsp+20h] [rbp-38h]
  int ThreadInformation; // [rsp+70h] [rbp+18h] BYREF

  v7 = 0;
  ThreadInformation = 1;
  v9 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadStrongerBadHandleChecks, &ThreadInformation, 4u);
  while ( !(a3 ? SwitchDesktopWithFade((__int64)hDesktop, a3, a4) : SwitchDesktop(hDesktop)) )
  {
    LastError = GetLastError();
    v12 = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(v15) = a3;
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
        LastError,
        v15);
    }
    if ( v7 >= 0xA )
    {
      if ( !a2 )
      {
        goto LABEL_10;
      }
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
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
        v13);
    }
  }
  return v12;
}
