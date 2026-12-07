/*
 * XREFs of DifZwSecureConnectPortWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     ZwSecureConnectPort
 */

__int64 __fastcall DifZwSecureConnectPortWrapper(
        HANDLE *a1,
        const UNICODE_STRING *a2,
        struct _SECURITY_QUALITY_OF_SERVICE *a3,
        _PORT_VIEW *a4,
        PSID RequiredServerSid,
        _REMOTE_PORT_VIEW *ServerView,
        ULONG *MaxMessageLength,
        PVOID ConnectionInformation,
        ULONG *ConnectionInformationLength)
{
  __int128 *APIThunkContextById; // rax
  __int128 *v13; // r14
  int v14; // ecx
  PVOID ReturnAddressForWrappers; // rax
  BOOLEAN v16; // si
  __int128 *i; // rbx
  BOOLEAN v18; // di
  __int128 *j; // rbx
  _QWORD v21[10]; // [rsp+50h] [rbp-61h] BYREF
  unsigned int v22; // [rsp+A0h] [rbp-11h]
  void *retaddr; // [rsp+F8h] [rbp+47h]

  memset_0(v21, 0, 0x58uLL);
  APIThunkContextById = DifGetAPIThunkContextById(946);
  v13 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  v14 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v14 & 0x18) != 0 )
  {
    ReturnAddressForWrappers = retaddr;
  }
  else
  {
    if ( (v14 & 4) == 0 )
    {
      goto LABEL_7;
    }
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
  }
  v21[0] = ReturnAddressForWrappers;
LABEL_7:
  v21[9] = a1;
  v21[5] = RequiredServerSid;
  v21[4] = ServerView;
  v21[3] = MaxMessageLength;
  v21[2] = ConnectionInformation;
  v21[1] = ConnectionInformationLength;
  v21[8] = a2;
  v21[7] = a3;
  v21[6] = a4;
  if ( !VfDifRunningWithoutReboot && (v16 = 0, (VfOptionFlags & 0x800) == 0)
    || (v16 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
  {
    for ( i = (__int128 *)*((_QWORD *)v13 + 4); i != v13 + 2; i = *(__int128 **)i )
    {
      if ( i != (__int128 *)16 )
      {
        guard_dispatch_icall_no_overrides((__int64)v21);
      }
    }
    if ( v16 )
    {
      ExReleaseRundownProtection_0(&DifRebootlessRundown);
    }
  }
LABEL_17:
  v22 = ZwSecureConnectPort(
          a1,
          a2,
          a3,
          a4,
          RequiredServerSid,
          ServerView,
          MaxMessageLength,
          ConnectionInformation,
          ConnectionInformationLength);
  if ( v13 )
  {
    if ( !VfDifRunningWithoutReboot && (v18 = 0, (VfOptionFlags & 0x800) == 0)
      || (v18 = ExAcquireRundownProtection_0(&DifRebootlessRundown)) != 0 )
    {
      for ( j = (__int128 *)*((_QWORD *)v13 + 6); j != v13 + 3; j = *(__int128 **)j )
      {
        if ( j != (__int128 *)16 )
        {
          guard_dispatch_icall_no_overrides((__int64)v21);
        }
      }
      if ( v18 )
      {
        ExReleaseRundownProtection_0(&DifRebootlessRundown);
      }
    }
  }
  return v22;
}
