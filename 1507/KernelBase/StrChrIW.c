/*
 * XREFs of StrChrIW @ 0x1800193D0
 * Callers:
 *     StrStrIW @ 0x180017310 (StrStrIW.c)
 *     StrCSpnIW @ 0x1800998C0 (StrCSpnIW.c)
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x18000B7D8 (QueryRegDefaultSortingVersion.c)
 *     IsTransientLcid @ 0x18000DC44 (IsTransientLcid.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetLocHashNode @ 0x180017D58 (GetLocHashNode.c)
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     CheckSpecialLocales @ 0x1800194E8 (CheckSpecialLocales.c)
 *     GetSortNode @ 0x18001A100 (GetSortNode.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

PWSTR __stdcall StrChrIW(PCWSTR pszStart, WCHAR wMatch)
{
  PCWSTR v3; // rdi
  WCHAR v4; // ax
  HANDLE LocHashNode; // rax
  const wchar_t *v6; // rbx
  __int64 SortNode; // rax
  int v8; // eax
  int RegDefaultSortingVersion; // eax
  int v11; // edx
  _QWORD v12[4]; // [rsp+40h] [rbp-20h] BYREF
  WCHAR v13; // [rsp+A0h] [rbp+40h] BYREF
  __int16 v14; // [rsp+A2h] [rbp+42h]
  WCHAR v15; // [rsp+B0h] [rbp+50h] BYREF
  __int16 v16; // [rsp+B2h] [rbp+52h]
  __int64 v17; // [rsp+B8h] [rbp+58h]

  v3 = pszStart;
  if ( !pszStart )
    return 0LL;
  v4 = *pszStart;
  if ( !*pszStart )
    return 0LL;
  while ( 1 )
  {
    v15 = v4;
    v16 = 0;
    v13 = wMatch;
    v14 = 0;
    LocHashNode = (HANDLE)CheckSpecialLocales(1024LL);
    if ( !LocHashNode )
    {
      LocHashNode = (HANDLE)GetLocHashNode(1024LL, 0);
      if ( !LocHashNode )
      {
        if ( !IsTransientLcid(1024) )
          goto LABEL_15;
        LocHashNode = GetCurrentNlsCache()[2];
        if ( !LocHashNode )
          goto LABEL_15;
      }
    }
    v6 = (const wchar_t *)*((_QWORD *)LocHashNode + 3);
    if ( !v6 )
      goto LABEL_15;
    v17 = 0LL;
    if ( !g_definedDefaultSortVersion )
    {
      v12[0] = 32LL;
      memset(&v12[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        RegDefaultSortingVersion = QueryRegDefaultSortingVersion((__int64)v12);
        v11 = HIDWORD(v12[0]);
        if ( !RegDefaultSortingVersion )
          v11 = 256;
        HIDWORD(v12[0]) = v11;
        dword_1801B51EC = v11 | 0xFF;
        dword_1801B51F0 = v11 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    SortNode = GetSortNode(v6);
    if ( SortNode )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, __int64, WCHAR *, int, _QWORD, __int64))(SortNode + 240))(
             SortNode,
             134217729LL,
             &v15,
             0xFFFFFFFFLL,
             &v13,
             -1,
             0LL,
             v17);
    }
    else
    {
LABEL_15:
      SetLastError_0(0x57u);
      v8 = 0;
    }
    if ( v8 == 2 )
      return (PWSTR)v3;
    v4 = v3[1];
    ++v3;
    if ( !v4 )
      return 0LL;
  }
}
