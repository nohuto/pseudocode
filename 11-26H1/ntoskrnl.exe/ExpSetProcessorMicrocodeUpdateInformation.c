/*
 * XREFs of ExpSetProcessorMicrocodeUpdateInformation
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MmLoadSystemImage
 *     MmUnloadSystemImage
 *     RtlInitUnicodeString
 *     RtlReadULongFromUser
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall ExpSetProcessorMicrocodeUpdateInformation(unsigned int *a1, unsigned int a2, KPROCESSOR_MODE a3)
{
  unsigned int v6; // ebx
  unsigned int ULongFromUser; // eax
  unsigned int v8; // eax
  int v9; // eax
  unsigned int v10; // eax
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  v12 = 0LL;
  DestinationString = 0LL;
  v14 = 0LL;
  if ( a3 )
  {
    if ( !SeSinglePrivilegeCheck(SeExports->SeLoadDriverPrivilege, a3) )
    {
      v6 = -1073741727;
      goto LABEL_20;
    }
    if ( _InterlockedIncrement(&ExpMcUserModeCallerCount) != 1 )
    {
      v6 = -1073741757;
      goto LABEL_20;
    }
  }
  if ( a2 < 4 )
  {
    v6 = -1073741820;
    goto LABEL_20;
  }
  if ( a3 )
  {
    ULongFromUser = RtlReadULongFromUser(a1);
  }
  else
  {
    ULongFromUser = *a1;
  }
  v8 = ULongFromUser - 1;
  if ( !v8 )
  {
    v10 = ExpMicrocodeInformationLoad();
    goto LABEL_19;
  }
  if ( v8 != 2 )
  {
    v6 = -1073741811;
    goto LABEL_20;
  }
  RtlInitUnicodeString(&DestinationString, L"\\SystemRoot\\System32\\sfsupdate_AuthenticAMD.dll");
  v9 = MmLoadSystemImage(&DestinationString, 0LL, 0LL, 0, &v14, &v12);
  v6 = v9;
  if ( v9 >= 0 )
  {
    v10 = guard_dispatch_icall_no_overrides(v14);
LABEL_19:
    v6 = v10;
    goto LABEL_20;
  }
  if ( v9 == -1073741772 )
  {
    v6 = 0;
  }
LABEL_20:
  if ( v14 )
  {
    MmUnloadSystemImage(v14);
  }
  if ( a3 && v6 != -1073741727 )
  {
    _InterlockedDecrement(&ExpMcUserModeCallerCount);
  }
  return v6;
}
