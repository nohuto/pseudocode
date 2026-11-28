/*
 * XREFs of ?HashAppID@@YAJPEBGPEAGI@Z @ 0x1805B4EB8
 * Callers:
 *     ?GetDestListFileName@@YAJPEBGPEAGI@Z @ 0x1805B4498 (-GetDestListFileName@@YAJPEBGPEAGI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x1802E27EC (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??0CRC64@@QEAA@PEBXI@Z @ 0x1805AD39C (--0CRC64@@QEAA@PEBXI@Z.c)
 */

__int64 __fastcall HashAppID(unsigned __int16 *a1, unsigned __int16 *a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v6; // rdx
  unsigned int v7[2]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR sz[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v3 = StringCchCopyW(sz, 0x104uLL, a1);
  if ( v3 < 0 )
  {
    v4 = 58LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\destlistutils.h",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v6 = -1LL;
  do
    ++v6;
  while ( sz[v6] );
  CharUpperBuffW(sz, v6);
  *(_QWORD *)v7 = 0LL;
  v3 = StringCbLengthW(sz, 0x208uLL, (unsigned __int64 *)v7);
  if ( v3 < 0 )
  {
    v4 = 64LL;
    goto LABEL_3;
  }
  CRC64::CRC64((CRC64 *)v7, (char *)sz, v7[0]);
  v3 = StringCchPrintfW(a2, 0x104uLL, L"%0I64x", *(_QWORD *)v7);
  if ( v3 < 0 )
  {
    v4 = 67LL;
    goto LABEL_3;
  }
  return 0LL;
}
