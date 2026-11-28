/*
 * XREFs of WriteRegistryFailureEvent @ 0x1800A65C8
 * Callers:
 *     OpenRegKeyForUser @ 0x18001F520 (OpenRegKeyForUser.c)
 * Callees:
 *     FormatMessageW @ 0x18000F620 (FormatMessageW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     NlsGetEtwStringByteSize @ 0x18009E4A8 (NlsGetEtwStringByteSize.c)
 *     NlsWriteEtwEvent @ 0x1800A6150 (NlsWriteEtwEvent.c)
 */

NTSTATUS __fastcall WriteRegistryFailureEvent(__int64 a1, int a2)
{
  NTSTATUS v2; // edx
  ULONG v3; // ebx
  const EVENT_DESCRIPTOR *v4; // rdx
  ULONG v5; // eax
  ULONG v7; // [rsp+40h] [rbp-C0h] BYREF
  int v8; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B0h] BYREF
  int EtwStringByteSize; // [rsp+58h] [rbp-A8h]
  int v11; // [rsp+5Ch] [rbp-A4h]
  ULONG *v12; // [rsp+60h] [rbp-A0h]
  __int64 v13; // [rsp+68h] [rbp-98h]
  WCHAR *v14; // [rsp+70h] [rbp-90h]
  int v15; // [rsp+78h] [rbp-88h]
  int v16; // [rsp+7Ch] [rbp-84h]
  WCHAR Buffer[512]; // [rsp+80h] [rbp-80h] BYREF

  v8 = a2;
  v9 = a1;
  EtwStringByteSize = NlsGetEtwStringByteSize(a1);
  v11 = 0;
  if ( v2 == 1073741833 )
  {
    v3 = 1;
    v4 = (const EVENT_DESCRIPTOR *)&NLS_ETW_EVENT_REG_KEY_OPEN_WARNING;
  }
  else
  {
    v5 = RtlNtStatusToDosError(v2);
    v7 = v5;
    v13 = 4LL;
    if ( v5 == 317 )
    {
      v3 = 2;
      v12 = (ULONG *)&v8;
      v4 = (const EVENT_DESCRIPTOR *)&NLS_ETW_EVENT_REG_KEY_OPEN_FAILURE_NTSTATUS;
    }
    else
    {
      v12 = &v7;
      v3 = 3;
      if ( !FormatMessageW(0x1000u, 0LL, v5, 0x400u, Buffer, 0x200u, 0LL) )
        Buffer[0] = 0;
      v14 = Buffer;
      v15 = NlsGetEtwStringByteSize((__int64)Buffer);
      v4 = (const EVENT_DESCRIPTOR *)&NLS_ETW_EVENT_REG_KEY_OPEN_FAILURE_WIN32_ERROR;
      v16 = 0;
    }
  }
  return NlsWriteEtwEvent(0LL, v4, v3, (_EVENT_DATA_DESCRIPTOR *)&v9);
}
