/*
 * XREFs of CarLiveDumpCallBack
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlHashUnicodeString
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfW
 */

__int64 __fastcall CarLiveDumpCallBack(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, int a6, int a7, __int64 a8)
{
  wchar_t *Pool2; // rdi
  unsigned int v12; // ebx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-58h] BYREF
  __int128 v14; // [rsp+40h] [rbp-48h] BYREF

  v14 = CAR_LIVEDUMP_REPORT_TYPE;
  DestinationString = 0LL;
  if ( !a8 )
  {
    return 3221225485LL;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x6EuLL, 'NraC');
  if ( Pool2 )
  {
    RtlStringCchPrintfW(
      Pool2,
      0x37uLL,
      L"%lS %lu %lu",
      a8 + 4,
      *(_DWORD *)(a8 + 68),
      a4,
      *(_QWORD *)&DestinationString.Length,
      DestinationString.Buffer,
      v14);
    RtlInitUnicodeString(&DestinationString, Pool2);
    RtlHashUnicodeString(&DestinationString, 1u, 0, (PULONG)(a8 + 84));
    v12 = guard_dispatch_icall_no_overrides(a1, &v14, a8 + 1128, 160LL);
    ExFreePoolWithTag(Pool2, 'NraC');
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v12;
}
