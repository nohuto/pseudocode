/*
 * XREFs of TranscodeCache::ComputeKey @ 0x180240BE4
 * Callers:
 *     TranscodeCache::ResolveKeyAndDir @ 0x180231EAC (TranscodeCache--ResolveKeyAndDir.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall TranscodeCache::ComputeKey(__int64 a1, int a2, int *a3, int a4, int a5, unsigned __int16 *a6)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rax
  int v11; // [rsp+28h] [rbp-D8h]
  int v12; // [rsp+30h] [rbp-D0h]
  UNICODE_STRING String; // [rsp+50h] [rbp-B0h] BYREF
  ULONG HashValue[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v17[360]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  v12 = *a3;
  v11 = a3[1];
  v6 = StringCchPrintfW(v17, 0x164uLL, L"%s|%u|%u|%u|%u|%u", a1, a2, v11, v12, a4, a5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *(_QWORD *)&String.Length = 0LL;
    String.Buffer = v17;
    v9 = -1LL;
    do
      ++v9;
    while ( v17[v9] );
    HashValue[0] = 0;
    String.Length = 2 * v9;
    String.MaximumLength = 2 * v9;
    if ( RtlHashUnicodeString(&String, 1u, 0, HashValue) >= 0 )
      return StringCchPrintfW(a6, 9uLL, L"%08x", HashValue[0]);
    else
      return 2147500037LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (int)"shell\\shell32\\unicpp\\transcodecache.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
