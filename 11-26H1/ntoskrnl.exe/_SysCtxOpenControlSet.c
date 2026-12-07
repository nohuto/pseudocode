/*
 * XREFs of _SysCtxOpenControlSet
 * Callers:
 *     _SysCtxOpenMachine
 * Callees:
 *     __security_check_cookie
 *     _RegRtlCreateKeyTransacted
 *     _RegRtlOpenKeyTransacted
 *     _RegRtlQueryValue
 *     _RegRtlSetValue
 *     RtlStringCchPrintfW
 *     ZwClose
 */

__int64 __fastcall SysCtxOpenControlSet(__int64 a1, __int64 a2, UNICODE_STRING *a3, HANDLE *a4)
{
  unsigned int KeyTransacted; // ebx
  char v8; // di
  NTSTATUS v9; // eax
  _DWORD v11[4]; // [rsp+50h] [rbp-29h] BYREF
  int v12; // [rsp+60h] [rbp-19h] BYREF
  unsigned int KeyHandle[3]; // [rsp+64h] [rbp-15h] BYREF
  wchar_t pszDest[16]; // [rsp+70h] [rbp-9h] BYREF

  *a4 = 0LL;
  v11[0] = 0;
  *(_QWORD *)&KeyHandle[1] = 0LL;
  v12 = 0;
  KeyTransacted = RegRtlOpenKeyTransacted(a2, L"CurrentControlSet", 0, 0x2000000u, a4, (__int64)a3);
  if ( KeyTransacted == -1073741772 )
  {
    v8 = 1;
    KeyTransacted = RegRtlOpenKeyTransacted(a2, L"Select", 0, 1u, (PHANDLE)&KeyHandle[1], (__int64)a3);
    if ( KeyTransacted == -1073741772 )
    {
      KeyTransacted = RegRtlCreateKeyTransacted(a2, L"Select", 0, 3u, 0LL, 0, (HANDLE *)&KeyHandle[1], 0LL, a3);
    }
    if ( !KeyTransacted )
    {
      KeyHandle[0] = 4;
      v9 = RegRtlQueryValue(*(HANDLE *)&KeyHandle[1], L"Current", &v12, v11, KeyHandle);
      KeyTransacted = v9;
      if ( v9 == STATUS_OBJECT_NAME_NOT_FOUND )
      {
        v11[0] = 1;
        KeyTransacted = RegRtlSetValue(*(HANDLE *)&KeyHandle[1], L"Current", 4u, v11, 4u);
        if ( KeyTransacted )
        {
          goto LABEL_17;
        }
      }
      else
      {
        if ( v9 )
        {
          goto LABEL_17;
        }
        if ( v12 != 4 )
        {
          goto LABEL_16;
        }
        v8 = 0;
        if ( KeyHandle[0] != 4 )
        {
          goto LABEL_16;
        }
      }
      if ( v11[0] <= 0x3E7u && RtlStringCchPrintfW(pszDest, 0xEuLL, L"ControlSet%03d") >= 0 )
      {
        KeyTransacted = RegRtlOpenKeyTransacted(a2, pszDest, 0, 0x2000000u, a4, (__int64)a3);
        if ( KeyTransacted == -1073741772 && v8 )
        {
          KeyTransacted = RegRtlCreateKeyTransacted(a2, pszDest, 0, 0x2000000u, 0LL, 0, a4, 0LL, a3);
        }
        goto LABEL_17;
      }
LABEL_16:
      KeyTransacted = -1073741811;
    }
  }
LABEL_17:
  if ( *(_QWORD *)&KeyHandle[1] )
  {
    ZwClose(*(HANDLE *)&KeyHandle[1]);
  }
  return KeyTransacted;
}
