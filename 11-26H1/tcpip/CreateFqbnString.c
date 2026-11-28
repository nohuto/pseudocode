/*
 * XREFs of CreateFqbnString @ 0x1401BB8B0
 * Callers:
 *     GetAttribute @ 0x1401BBAEC (GetAttribute.c)
 * Callees:
 *     RtlUShortAdd @ 0x140075070 (RtlUShortAdd.c)
 *     UShortToUnicodeString @ 0x1401BC0E4 (UShortToUnicodeString.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall CreateFqbnString(__int64 *a1, _UNICODE_STRING **a2)
{
  UNICODE_STRING v2; // xmm1
  NTSTATUS appended; // ebx
  USHORT v6; // r14
  unsigned __int64 v7; // rsi
  size_t v8; // rbx
  _UNICODE_STRING *Pool2; // rax
  _UNICODE_STRING *v10; // rdi
  USHORT pusResult; // [rsp+20h] [rbp-40h] BYREF
  UNICODE_STRING v13; // [rsp+28h] [rbp-38h] BYREF
  UNICODE_STRING Source; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  int v16; // [rsp+50h] [rbp-10h]

  v2 = *(UNICODE_STRING *)(a1 + 1);
  v15 = 0LL;
  v16 = 0;
  Source = v2;
  pusResult = _mm_cvtsi128_si32((__m128i)v2);
  v13 = 0LL;
  appended = RtlUShortAdd(pusResult, 0x32u, &pusResult);
  if ( appended >= 0 )
  {
    v6 = pusResult;
    v7 = *a1;
    v8 = (unsigned int)pusResult + 16;
    Pool2 = (_UNICODE_STRING *)ExAllocatePool2(66LL, v8, 1097884741LL);
    v10 = Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, v8);
      v10->MaximumLength = v6;
      v10->Buffer = (PWCH)&v10[1];
      v10->Length = 0;
      v13.Buffer = (PWCH)&v15;
      *(_DWORD *)&v13.Length = 786432;
      appended = RtlAppendUnicodeStringToString(v10, &Source);
      if ( appended < 0 )
        goto LABEL_14;
      appended = RtlAppendUnicodeToString(v10, L"\\");
      if ( appended < 0 )
        goto LABEL_14;
      UShortToUnicodeString(HIWORD(v7), &v13);
      appended = RtlAppendUnicodeStringToString(v10, &v13);
      if ( appended < 0 )
        goto LABEL_14;
      appended = RtlAppendUnicodeToString(v10, L".");
      if ( appended < 0 )
        goto LABEL_14;
      UShortToUnicodeString(HIDWORD(v7), &v13);
      appended = RtlAppendUnicodeStringToString(v10, &v13);
      if ( appended < 0
        || (appended = RtlAppendUnicodeToString(v10, L"."), appended < 0)
        || (UShortToUnicodeString(v7 >> 16, &v13), appended = RtlAppendUnicodeStringToString(v10, &v13), appended < 0)
        || (appended = RtlAppendUnicodeToString(v10, L"."), appended < 0)
        || (UShortToUnicodeString((unsigned __int16)v7, &v13),
            appended = RtlAppendUnicodeStringToString(v10, &v13),
            appended < 0) )
      {
LABEL_14:
        ExFreePoolWithTag(v10, 0);
      }
      else
      {
        *a2 = v10;
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)appended;
}
