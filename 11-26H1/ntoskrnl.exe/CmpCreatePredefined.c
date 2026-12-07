/*
 * XREFs of CmpCreatePredefined
 * Callers:
 *     CmpCreatePerfKeys
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupParseContext
 *     CmpInitializeParseContext
 *     memset_0
 *     ObOpenObjectByName
 *     ObReferenceObjectByHandle
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall CmpCreatePredefined(__int64 a1, const WCHAR *a2, __int64 a3)
{
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v8[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B0h]
  UNICODE_STRING *p_DestinationString; // [rsp+58h] [rbp-A8h]
  int v11; // [rsp+60h] [rbp-A0h]
  int v12; // [rsp+64h] [rbp-9Ch]
  __int128 v13; // [rsp+68h] [rbp-98h]
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  PVOID Object; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v16[14]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v17; // [rsp+C8h] [rbp-38h]

  v12 = 0;
  v8[1] = 0;
  memset_0(v16, 0, 0x1D0uLL);
  Handle = 0LL;
  DestinationString = 0LL;
  CmpInitializeParseContext((__int64)v16);
  v16[6] = 16777217;
  v16[0] = 33;
  v17 = a3;
  RtlInitUnicodeString(&DestinationString, a2);
  p_DestinationString = &DestinationString;
  v8[0] = 48;
  v9 = a1;
  v11 = 576;
  v13 = 0LL;
  if ( (int)ObOpenObjectByName(v8, (__int64)CmKeyObjectType, 0, 0LL, 131097, (__int64)v16, &Handle) >= 0 )
  {
    ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL);
    ZwClose(Handle);
  }
  return CmpCleanupParseContext((__int64)v16, 0);
}
