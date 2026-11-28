/*
 * XREFs of NlsGetACPFromLocale @ 0x180019020
 * Callers:
 *     GetLocaleInfoA @ 0x180018ED0 (GetLocaleInfoA.c)
 *     GetStringTypeA @ 0x18004FAC0 (GetStringTypeA.c)
 *     GetDateFormatA @ 0x180070F50 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x1800748D0 (GetTimeFormatA.c)
 *     LCMapStringA @ 0x18009D340 (LCMapStringA.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800A0940 (NlsDispatchAnsiEnumProc.c)
 * Callees:
 *     IsTransientLcid @ 0x18000DC44 (IsTransientLcid.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetLocHashNode @ 0x180017D58 (GetLocHashNode.c)
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     CheckSpecialLocales @ 0x1800194E8 (CheckSpecialLocales.c)
 *     GetCPHashNode @ 0x18001B750 (GetCPHashNode.c)
 */

__int64 __fastcall NlsGetACPFromLocale(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  _QWORD *LocHashNode; // rax
  __int64 v4; // rax
  int CPHashNode; // eax
  __int64 v6; // rbx
  BOOL v8; // eax
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  v2 = a1;
  if ( (a2 & 0x60000000) != 0 )
    return gpACPHashN;
  LocHashNode = (_QWORD *)CheckSpecialLocales(a1);
  if ( !LocHashNode )
  {
    LocHashNode = (_QWORD *)GetLocHashNode(v2, 0);
    if ( !LocHashNode )
    {
      v8 = IsTransientLcid(v2);
      if ( !v8 || (LocHashNode = GetCurrentNlsCache()[2]) == 0LL )
      {
        SetLastError_0(0x57u);
        return 0LL;
      }
    }
  }
  v4 = LocHashNode[4];
  if ( !*(_WORD *)(v4 + 110) )
    return gpACPHashN;
  CPHashNode = GetCPHashNode(*(unsigned __int16 *)(v4 + 110), &v9);
  v6 = v9;
  if ( CPHashNode )
  {
    if ( !v9 )
      SetLastError_0(0x57u);
  }
  return v6;
}
