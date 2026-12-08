/*
 * XREFs of IsFileObjectForNetworkInterface
 * Callers:
 *     ndisLwmCreateIrpHandler
 * Callees:
 *     __security_check_cookie
 *     WPP_RECORDER_SF_
 */

char __fastcall IsFileObjectForNetworkInterface(struct _IO_STACK_LOCATION *a1, UNICODE_STRING *a2)
{
  _FILE_OBJECT *FileObject; // rbx
  unsigned __int16 Length; // dx
  unsigned __int16 v6; // r9
  UNICODE_STRING v7; // [rsp+30h] [rbp-58h] BYREF
  UNICODE_STRING v8; // [rsp+40h] [rbp-48h] BYREF
  _OWORD v9[2]; // [rsp+50h] [rbp-38h] BYREF
  int v10; // [rsp+70h] [rbp-18h]
  wchar_t v11; // [rsp+74h] [rbp-14h]

  FileObject = a1->FileObject;
  if ( !FileObject )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v6 = 11;
LABEL_13:
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      v6,
      (LPGUID)&WPP_256fc262f79a3bb49efbb755fab9107e_Traceguids);
    return 0;
  }
  if ( !FileObject->FileName.Length )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v6 = 12;
    goto LABEL_13;
  }
  v10 = *(_DWORD *)L"e\\";
  v11 = aNetworkinterfa[18];
  v7.Buffer = (wchar_t *)v9;
  v9[0] = *(_OWORD *)L"\\NetworkInterface\\";
  *(_QWORD *)&v7.Length = 2490404LL;
  v9[1] = *(_OWORD *)L"Interface\\";
  if ( FileObject->FileName.Length < 0x24u )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    v6 = 13;
    goto LABEL_13;
  }
  *(_DWORD *)(&v8.MaximumLength + 1) = 0;
  v8.Buffer = FileObject->FileName.Buffer;
  *(_DWORD *)&v8.Length = 2359332;
  if ( RtlEqualUnicodeString(&v8, &v7, 1u) )
  {
    Length = v7.Length;
    a2->Buffer = &FileObject->FileName.Buffer[(unsigned __int64)v7.Length >> 1];
    a2->Length = FileObject->FileName.Length - Length;
    a2->MaximumLength = FileObject->FileName.MaximumLength - Length;
    return 1;
  }
  return 0;
}
