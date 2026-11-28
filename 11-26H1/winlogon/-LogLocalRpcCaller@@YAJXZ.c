/*
 * XREFs of ?LogLocalRpcCaller@@YAJXZ @ 0x14003D480
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14004B700 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     ??_U@YAPEAX_K@Z @ 0x140055660 (--_U@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1400556AC (--3@YAXPEAX_K@Z.c)
 *     WPP_SF_DS @ 0x14008A730 (WPP_SF_DS.c)
 */

__int64 LogLocalRpcCaller(void)
{
  int LastError; // ebx
  bool v1; // sf
  HANDLE v2; // rdi
  __int64 *v3; // rsi
  NTSTATUS InformationProcess; // eax
  unsigned __int64 v5; // rdx
  ULONG ProcessInformationLength; // [rsp+40h] [rbp+8h] BYREF
  DWORD dwProcessId; // [rsp+48h] [rbp+10h] BYREF

  dwProcessId = 0;
  LastError = I_RpcBindingInqLocalClientPID(0LL, &dwProcessId);
  v1 = LastError < 0;
  if ( LastError > 0 )
    v1 = 1;
  if ( v1 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xA4u,
        (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
        LastError);
    }
  }
  else
  {
    v2 = OpenProcess(0x1000u, 0, dwProcessId);
    if ( v2 )
    {
      ProcessInformationLength = 0;
      LastError = NtQueryInformationProcess(v2, ProcessCommandLineInformation, 0LL, 0, &ProcessInformationLength);
      if ( LastError == -1073741820 && ProcessInformationLength > 0x10 )
      {
        v3 = (__int64 *)operator new[](ProcessInformationLength);
        InformationProcess = NtQueryInformationProcess(
                               v2,
                               ProcessCommandLineInformation,
                               v3,
                               ProcessInformationLength,
                               0LL);
        LastError = InformationProcess | 0x10000000;
        if ( InformationProcess >= 0
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_DS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            162,
            (unsigned int)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
            dwProcessId,
            v3[1]);
        }
        operator delete(v3, v5);
      }
      CloseHandle(v2);
    }
    else
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          163LL,
          &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
          dwProcessId,
          LastError);
      }
    }
  }
  return (unsigned int)LastError;
}
