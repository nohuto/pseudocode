/*
 * XREFs of CmpLogFlushPhaseStart
 * Callers:
 *     CmpFlushHive
 * Callees:
 *     __security_check_cookie
 *     EtwWriteTransfer
 */

NTSTATUS __fastcall CmpLogFlushPhaseStart(__int64 a1, char a2)
{
  NTSTATUS result; // eax
  char v3; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v4; // [rsp+34h] [rbp-4Ch]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  char *v7; // [rsp+58h] [rbp-28h]
  int v8; // [rsp+60h] [rbp-20h]
  int v9; // [rsp+64h] [rbp-1Ch]
  char *v10; // [rsp+68h] [rbp-18h]
  __int64 v11; // [rsp+70h] [rbp-10h]

  if ( (unsigned int)dword_140E09FA8 > 4 )
  {
    v3 = a2;
    v10 = &v3;
    UserData.Ptr = (ULONGLONG)off_140E09FB0;
    v11 = 1LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 260;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)off_140E09FB0;
    v7 = &byte_140058CEF;
    v9 = 1;
    UserData.Reserved = 2;
    v8 = 26;
    v4 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    return EtwWriteTransfer(qword_140E09FC8, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
  return result;
}
