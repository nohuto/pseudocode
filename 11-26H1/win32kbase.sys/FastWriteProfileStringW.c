/*
 * XREFs of FastWriteProfileStringW
 * Callers:
 *     FastUpdateWinIni
 * Callees:
 *     OpenCacheKeyEx
 */

HANDLE __fastcall FastWriteProfileStringW(const UNICODE_STRING *a1, __int64 a2, const WCHAR *a3, _WORD *a4)
{
  HANDLE result; // rax
  void *v7; // rsi
  __int64 v8; // rax
  NTSTATUS v9; // ebx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  DestinationString = 0LL;
  result = OpenCacheKeyEx(a1, a2, 0x20006u, 0LL);
  v7 = result;
  if ( result )
  {
    RtlInitUnicodeString(&DestinationString, a3);
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( a4[v8] );
    v9 = ZwSetValueKey(v7, &DestinationString, 0, 1u, a4, 2 * v8 + 2);
    ZwClose(v7);
    return (HANDLE)(v9 >= 0);
  }
  return result;
}
