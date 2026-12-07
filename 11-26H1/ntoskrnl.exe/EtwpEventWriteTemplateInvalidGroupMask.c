/*
 * XREFs of EtwpEventWriteTemplateInvalidGroupMask
 * Callers:
 *     EtwpUpdateSelectedGroupMasks
 * Callees:
 *     __security_check_cookie
 *     EtwWrite
 */

NTSTATUS __fastcall EtwpEventWriteTemplateInvalidGroupMask(__int64 a1, __int64 a2, unsigned __int16 *a3, __int64 a4)
{
  REGHANDLE v5; // r11
  ULONG v6; // r9d
  ULONG v7; // eax
  __int64 v8; // r8
  ULONGLONG v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  int *v13; // rax
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v16; // [rsp+40h] [rbp-C0h]
  __int64 v17; // [rsp+48h] [rbp-B8h]

  v5 = EtwpEventTracingProvRegHandle;
  v6 = 2;
  UserData.Ptr = *((_QWORD *)a3 + 1);
  v7 = *a3;
  v8 = 0LL;
  UserData.Size = v7;
  v16 = &EtwpNull;
  UserData.Reserved = 0;
  v17 = 2LL;
  do
  {
    v9 = a4 + 4 * v8;
    v10 = 2LL * v6++;
    v8 = (unsigned int)(v8 + 1);
    *(&UserData.Ptr + v10) = v9;
    *((_QWORD *)&UserData.Size + v10) = 4LL;
  }
  while ( (unsigned int)v8 < 8 );
  v11 = 0LL;
  do
  {
    v12 = 2LL * v6;
    v13 = &EtwpSiloAllowedGroupMask[v11];
    ++v6;
    v11 = (unsigned int)(v11 + 1);
    *(&UserData.Ptr + v12) = (ULONGLONG)v13;
    *((_QWORD *)&UserData.Size + v12) = 4LL;
  }
  while ( (unsigned int)v11 < 8 );
  return EtwWrite(v5, &ETW_EVENT_INVALID_GROUP_MASK, 0LL, v6, &UserData);
}
