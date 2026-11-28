/*
 * XREFs of CsrBasepDefineDosDevice @ 0x1800045F0
 * Callers:
 *     DefineDosDeviceW @ 0x1800044D0 (DefineDosDeviceW.c)
 * Callees:
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall CsrBasepDefineDosDevice(int a1, const UNICODE_STRING *a2, const UNICODE_STRING *a3)
{
  ULONG MaximumLength; // edx
  ULONG v7; // ecx
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v9; // rbx
  ULONG v10; // edx
  _BYTE ApiMessage[52]; // [rsp+20h] [rbp-1D8h] BYREF
  unsigned int v13; // [rsp+54h] [rbp-1A4h]
  int v14; // [rsp+60h] [rbp-198h]
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-190h] BYREF
  _UNICODE_STRING v16; // [rsp+78h] [rbp-180h] BYREF

  if ( a3->MaximumLength )
  {
    v7 = 2;
    MaximumLength = a2->MaximumLength + a3->MaximumLength;
  }
  else
  {
    MaximumLength = a2->MaximumLength;
    v7 = 1;
  }
  CaptureBuffer = CsrAllocateCaptureBuffer(v7, MaximumLength);
  v9 = CaptureBuffer;
  if ( !CaptureBuffer )
    return 3221225495LL;
  v10 = a2->MaximumLength;
  v14 = a1;
  DestinationString.MaximumLength = CsrAllocateMessagePointer(CaptureBuffer, v10, (PVOID *)&DestinationString.Buffer);
  RtlUpcaseUnicodeString(&DestinationString, a2, 0);
  if ( a3->Length )
  {
    v16.MaximumLength = CsrAllocateMessagePointer(v9, a3->MaximumLength, (PVOID *)&v16.Buffer);
    RtlCopyUnicodeString(&v16, a3);
  }
  else
  {
    RtlInitUnicodeString(&v16, 0LL);
  }
  CsrClientCallServer(ApiMessage, v9, (CSR_API_NUMBER)0x10014, 0x28u);
  CsrFreeCaptureBuffer(v9);
  return v13;
}
