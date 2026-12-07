/*
 * XREFs of CreateFqbnString
 * Callers:
 *     GetAttribute
 * Callees:
 *     __security_check_cookie
 *     memset
 *     RtlUShortAdd
 *     UShortToUnicodeString
 */

__int64 __fastcall CreateFqbnString(__int64 *a1, UNICODE_STRING **a2)
{
  UNICODE_STRING v2; // xmm1
  NTSTATUS appended; // ebx
  USHORT v6; // r14
  __int64 v7; // rsi
  SIZE_T v8; // rbx
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v10; // rdi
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
    Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v8, 'ApdE');
    v10 = Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, v8);
      v10->MaximumLength = v6;
      v10->Buffer = &v10[1].Length;
      v10->Length = 0;
      v13.Buffer = (PWCH)&v15;
      *(_DWORD *)&v13.Length = 786432;
      appended = RtlAppendUnicodeStringToString(v10, &Source);
      if ( appended < 0 )
      {
        goto LABEL_14;
      }
      appended = RtlAppendUnicodeToString(v10, L"\\");
      if ( appended < 0 )
      {
        goto LABEL_14;
      }
      UShortToUnicodeString(HIWORD(v7), &v13.Length);
      appended = RtlAppendUnicodeStringToString(v10, &v13);
      if ( appended < 0 )
      {
        goto LABEL_14;
      }
      appended = RtlAppendUnicodeToString(v10, L".");
      if ( appended < 0 )
      {
        goto LABEL_14;
      }
      UShortToUnicodeString(WORD2(v7), &v13.Length);
      appended = RtlAppendUnicodeStringToString(v10, &v13);
      if ( appended < 0
        || (appended = RtlAppendUnicodeToString(v10, L"."), appended < 0)
        || (UShortToUnicodeString(WORD1(v7), &v13.Length),
            appended = RtlAppendUnicodeStringToString(v10, &v13),
            appended < 0)
        || (appended = RtlAppendUnicodeToString(v10, L"."), appended < 0)
        || (UShortToUnicodeString(v7, &v13.Length), appended = RtlAppendUnicodeStringToString(v10, &v13), appended < 0) )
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
