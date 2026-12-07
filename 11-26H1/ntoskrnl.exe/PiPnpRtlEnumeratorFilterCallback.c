/*
 * XREFs of PiPnpRtlEnumeratorFilterCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlInitUnicodeStringEx
 *     RtlPrefixUnicodeString
 */

char __fastcall PiPnpRtlEnumeratorFilterCallback(__int64 a1, const WCHAR *a2, unsigned int a3, __int64 a4)
{
  char v8; // di
  PCUNICODE_STRING v9; // rax
  int v11; // [rsp+28h] [rbp-48h]
  int v12; // [rsp+40h] [rbp-30h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-28h] BYREF
  UNICODE_STRING String2; // [rsp+58h] [rbp-18h] BYREF
  int v15; // [rsp+A8h] [rbp+38h] BYREF
  int v16; // [rsp+B8h] [rbp+48h] BYREF

  v8 = 0;
  String2 = 0LL;
  if ( !*(_BYTE *)(a4 + 8)
    || (v15 = 0, DestinationString = 0LL, v12 = 0, v16 = 0, RtlInitUnicodeStringEx(&DestinationString, a2) >= 0)
    && *(_QWORD *)(a1 + 264)
    && (v11 = 0, (int)guard_dispatch_icall_no_overrides(a1, &DestinationString, &v12, &v16, &v15, v11) >= 0) )
  {
    v9 = *(PCUNICODE_STRING *)a4;
    if ( !*(_QWORD *)a4
      || v9->Length < 2u
      || !*v9->Buffer
      || RtlInitUnicodeStringEx(&String2, a2) >= 0 && RtlPrefixUnicodeString(*(PCUNICODE_STRING *)a4, &String2, 1u) )
    {
      v8 = 1;
      if ( *(_QWORD *)(a4 + 16) )
      {
        return guard_dispatch_icall_no_overrides(a1, a2, a3, *(_QWORD *)(a4 + 24));
      }
    }
  }
  return v8;
}
