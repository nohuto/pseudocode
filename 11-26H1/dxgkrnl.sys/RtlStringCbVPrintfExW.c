/*
 * XREFs of ?RtlStringCbVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z
 * Callers:
 *     RESOURCE_HUB_STRING_PRINTF
 *     RESOURCE_HUB_UNICODE_STRING_PRINTF
 * Callees:
 *     RtlStringVPrintfWorkerW
 */

__int64 __fastcall RtlStringCbVPrintfExW(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        unsigned __int16 **a3,
        unsigned __int64 *a4,
        unsigned int a5,
        NTSTRSAFE_PCWSTR pszFormat,
        char *a7)
{
  size_t v9; // rdx
  unsigned __int32 v10; // edx
  size_t v12; // [rsp+58h] [rbp+20h] BYREF

  v12 = (size_t)a4;
  if ( a2 < 2 )
  {
    return (unsigned __int32)-1073741811;
  }
  v9 = a2 >> 1;
  if ( v9 > 0x7FFFFFFF )
  {
    return (unsigned __int32)-1073741811;
  }
  else
  {
    v12 = 0LL;
    v10 = RtlStringVPrintfWorkerW(a1, v9, &v12, pszFormat, a7);
    if ( (int)(v10 + 0x80000000) < 0 || v10 == -2147483643 )
    {
      if ( a3 )
      {
        *a3 = &a1[v12];
      }
    }
  }
  return v10;
}
