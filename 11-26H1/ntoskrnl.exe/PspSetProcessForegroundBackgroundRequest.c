/*
 * XREFs of PspSetProcessForegroundBackgroundRequest
 * Callers:
 *     NtSetInformationProcess
 *     PsSetProcessPriorityByClass
 * Callees:
 *     __security_check_cookie
 *     EtwWriteTransfer
 *     PspLockProcessExclusive
 *     PspSetProcessPriorityByClass
 *     PspUnlockProcessExclusive
 */

_QWORD *__fastcall PspSetProcessForegroundBackgroundRequest(__int64 a1, char a2, char a3)
{
  BOOL v6; // edi
  struct _KTHREAD *CurrentThread; // r12
  int v9; // r8d
  char v10; // [rsp+30h] [rbp-69h] BYREF
  char v11; // [rsp+31h] [rbp-68h] BYREF
  _DWORD v12[3]; // [rsp+34h] [rbp-65h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-59h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-49h] BYREF
  char *v15; // [rsp+60h] [rbp-39h]
  int v16; // [rsp+68h] [rbp-31h]
  int v17; // [rsp+6Ch] [rbp-2Dh]
  _DWORD *v18; // [rsp+70h] [rbp-29h]
  __int64 v19; // [rsp+78h] [rbp-21h]
  char *v20; // [rsp+80h] [rbp-19h]
  __int64 v21; // [rsp+88h] [rbp-11h]
  char *v22; // [rsp+90h] [rbp-9h]
  __int64 v23; // [rsp+98h] [rbp-1h]

  v6 = 1;
  if ( (unsigned int)dword_140E08560 > 5 )
  {
    v12[0] = *(_DWORD *)(a1 + 464);
    v18 = v12;
    v20 = &v10;
    v22 = &v11;
    UserData.Ptr = (ULONGLONG)off_140E08568;
    EventDescriptor.Keyword = 0LL;
    v11 = a3;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v19 = 4LL;
    v10 = a2;
    v21 = 1LL;
    v23 = 1LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)off_140E08568;
    v15 = &byte_140055765;
    UserData.Reserved = 2;
    v16 = 82;
    v17 = 1;
    v12[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_140E08580, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
  }
  CurrentThread = KeGetCurrentThread();
  PspLockProcessExclusive(a1, (__int64)CurrentThread);
  if ( a2 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1532), a3 != 0 ? 0x20000 : 0x10000);
  }
  else
  {
    v9 = *(_DWORD *)(a1 + 1532);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 1532), a3 != 0 ? -131073 : -65537);
    v6 = ((a3 != 0 ? 0x10000 : 0x20000) & v9) != 0;
  }
  PspSetProcessPriorityByClass(a1, v6);
  return PspUnlockProcessExclusive(a1, (__int64)CurrentThread);
}
