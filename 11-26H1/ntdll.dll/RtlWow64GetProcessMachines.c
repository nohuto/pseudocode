/*
 * XREFs of RtlWow64GetProcessMachines
 * Callers:
 *     DbgUiIssueRemoteBreakin
 *     LdrpGetModuleName
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     NtQuerySystemInformationEx
 */

NTSTATUS RtlWow64GetProcessMachines(HANDLE ProcessHandle, PUSHORT ProcessMachine, PUSHORT NativeMachine)
{
  int v5; // r8d
  USHORT v6; // r9
  USHORT v7; // dx
  NTSTATUS result; // eax
  unsigned __int64 v9; // rax
  void *v10; // rsp
  ULONG *p_ReturnLength; // rsi
  __int64 v12; // r11
  ULONG v13; // r10d
  struct _TEB *v14; // rcx
  __int64 WowTebOffset; // rax
  _WORD *v16; // rax
  ULONG ReturnLength; // [rsp+30h] [rbp+0h] BYREF
  HANDLE InputBuffer; // [rsp+38h] [rbp+8h] BYREF
  _BYTE SystemInformation[24]; // [rsp+40h] [rbp+10h] BYREF

  InputBuffer = ProcessHandle;
  ReturnLength = 0;
  if ( ProcessHandle == (HANDLE)-1LL )
  {
    v5 = 0;
    if ( !NtCurrentTeb()->WowTebOffset )
    {
      v6 = 0;
      v7 = -31132;
      goto LABEL_4;
    }
    v14 = NtCurrentTeb();
    WowTebOffset = v14->WowTebOffset;
    if ( (int)WowTebOffset < 0 )
    {
      v14 = (struct _TEB *)((char *)v14 + WowTebOffset);
    }
    if ( (_DWORD)v14 == LODWORD(v14->NtTib.SubSystemTib) )
    {
      v16 = (_WORD *)LODWORD(v14->glDispatchTable[137]);
    }
    else
    {
      v16 = v14->TlsSlots[10];
    }
    if ( v16 )
    {
      v6 = v16[17];
      if ( v6 )
      {
        v7 = v16[16];
        if ( v7 )
        {
          goto LABEL_4;
        }
      }
    }
  }
  ReturnLength = 20;
  v5 = NtQuerySystemInformationEx(
         SystemSupportedProcessorArchitectures2,
         &InputBuffer,
         8u,
         SystemInformation,
         0x14u,
         &ReturnLength);
  if ( v5 == -1073741789 )
  {
    v9 = ReturnLength + 15LL;
    if ( v9 <= ReturnLength )
    {
      v9 = 0xFFFFFFFFFFFFFF0LL;
    }
    v10 = alloca(v9 & 0xFFFFFFFFFFFFFFF0uLL);
    p_ReturnLength = &ReturnLength;
    v5 = NtQuerySystemInformationEx(
           SystemSupportedProcessorArchitectures2,
           &InputBuffer,
           8u,
           &ReturnLength,
           ReturnLength,
           &ReturnLength);
  }
  else
  {
    p_ReturnLength = (ULONG *)SystemInformation;
  }
  if ( v5 < 0 )
  {
    return v5;
  }
  v12 = 0LL;
  v6 = 0;
  v7 = 0;
  if ( *(_WORD *)p_ReturnLength )
  {
    do
    {
      v13 = p_ReturnLength[v12];
      if ( (v13 & 0x80000) != 0 && (v13 & 0x140000) == 0x100000 )
      {
        v6 = p_ReturnLength[v12];
      }
      if ( (v13 & 0x40000) == 0 )
      {
        LOWORD(v13) = v7;
      }
      v12 = (unsigned int)(v12 + 1);
      v7 = v13;
    }
    while ( LOWORD(p_ReturnLength[v12]) );
  }
LABEL_4:
  *ProcessMachine = v6;
  result = v5;
  if ( NativeMachine )
  {
    *NativeMachine = v7;
  }
  return result;
}
