/*
 * XREFs of AstLogDeviceSDDLUpdated
 * Callers:
 *     IopGetSetSecurityObject
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     AstIsRecording
 *     ExAllocatePool3
 *     ExFreePoolWithTag
 *     ObQuerySecurityObject
 *     RtlInitUnicodeString
 *     SeConvertSecurityDescriptorToStringSecurityDescriptor
 */

void __fastcall AstLogDeviceSDDLUpdated(SIZE_T a1)
{
  __int64 v2; // rcx
  PVOID v3; // rdi
  PVOID v4; // rbx
  const WCHAR *v5; // rdx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-69h] BYREF
  PVOID P; // [rsp+38h] [rbp-61h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-59h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+50h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v10; // [rsp+60h] [rbp-39h] BYREF
  PVOID *p_P; // [rsp+80h] [rbp-19h]
  __int64 v12; // [rsp+88h] [rbp-11h]
  SIZE_T *p_NumberOfBytes; // [rsp+90h] [rbp-9h]
  __int64 v14; // [rsp+98h] [rbp-1h]
  _DWORD *v15; // [rsp+A0h] [rbp+7h]
  __int64 v16; // [rsp+A8h] [rbp+Fh]
  wchar_t *Buffer; // [rsp+B0h] [rbp+17h]
  _DWORD v18[2]; // [rsp+B8h] [rbp+1Fh] BYREF

  LODWORD(NumberOfBytes) = 0;
  DestinationString = 0LL;
  if ( AstIsRecording() )
  {
    v3 = 0LL;
    P = 0LL;
    if ( (unsigned int)ObQuerySecurityObject(v2, -1, 0LL, 0, &NumberOfBytes) == -1073741789 )
    {
      ExtendedParameters.Reserved2 = 0LL;
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      v4 = ExAllocatePool3(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'sDcA', &ExtendedParameters, 1u);
      if ( v4 )
      {
        if ( (int)ObQuerySecurityObject(a1, -1, (__int64)v4, NumberOfBytes, &NumberOfBytes) < 0 )
        {
          v5 = L"Query failed";
        }
        else
        {
          SeConvertSecurityDescriptorToStringSecurityDescriptor((__int64)v4, (void *)1, -1, (wchar_t **)&P, 0LL);
          v3 = P;
          v5 = (const WCHAR *)P;
        }
      }
      else
      {
        v5 = L"Storage allocation failed";
      }
    }
    else
    {
      v4 = 0LL;
      v5 = L"Length query failed";
    }
    RtlInitUnicodeString(&DestinationString, v5);
    if ( (unsigned int)dword_140E06DF0 > 5
      && (qword_140E06E00 & 0x200000000000LL) != 0
      && (qword_140E06E08 & 0x200000000000LL) == qword_140E06E08 )
    {
      v12 = 8LL;
      P = (PVOID)0x80000000LL;
      NumberOfBytes = a1;
      p_P = &P;
      v14 = 8LL;
      p_NumberOfBytes = &NumberOfBytes;
      v16 = 2LL;
      v15 = v18;
      Buffer = DestinationString.Buffer;
      v18[0] = DestinationString.Length;
      v18[1] = 0;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06DF0,
        (unsigned __int8 *)byte_1400494D5,
        0LL,
        0LL,
        6u,
        &v10);
    }
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0);
    }
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0);
    }
  }
}
