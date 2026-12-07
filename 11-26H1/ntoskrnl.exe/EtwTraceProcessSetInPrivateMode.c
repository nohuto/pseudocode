/*
 * XREFs of EtwTraceProcessSetInPrivateMode
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 */

NTSTATUS __fastcall EtwTraceProcessSetInPrivateMode(__int64 a1)
{
  struct _EVENT_DATA_DESCRIPTOR *p_UserData; // rdx
  int v2; // eax
  ULONG v3; // ecx
  int v5; // [rsp+40h] [rbp-30h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-28h] BYREF
  int *v7; // [rsp+58h] [rbp-18h]
  __int64 v8; // [rsp+60h] [rbp-10h]

  p_UserData = *(struct _EVENT_DATA_DESCRIPTOR **)(a1 + 848);
  *(_QWORD *)&UserData.Size = &SourceString;
  v2 = *(_DWORD *)(a1 + 464);
  UserData.Ptr = 0x20000LL;
  v5 = v2;
  if ( !p_UserData || !LOWORD(p_UserData->Ptr) )
  {
    p_UserData = &UserData;
  }
  v3 = WORD1(p_UserData->Ptr);
  UserData.Ptr = *(_QWORD *)&p_UserData->Size;
  v7 = &v5;
  UserData.Size = v3;
  UserData.Reserved = 0;
  v8 = 4LL;
  return EtwWriteEx(EtwpPsProvRegHandle, &ProcessInPrivateSet, 0LL, 0, 0LL, 0LL, 2u, &UserData);
}
