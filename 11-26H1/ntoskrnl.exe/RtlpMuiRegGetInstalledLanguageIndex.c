/*
 * XREFs of RtlpMuiRegGetInstalledLanguageIndex
 * Callers:
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegValidateConfigNode
 * Callees:
 *     RtlCultureNameToLCID
 *     RtlInitUnicodeString
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 */

__int64 __fastcall RtlpMuiRegGetInstalledLanguageIndex(__int64 a1, int a2, __int16 a3, _WORD *a4)
{
  __int64 v4; // r10
  __int64 v8; // r9
  char v9; // r8
  int i; // ecx
  __int64 v11; // r11
  __int64 v12; // rdx
  __int64 v13; // r8
  const WCHAR *v14; // rdx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  ULONG Lcid; // [rsp+50h] [rbp+8h] BYREF

  v4 = a3;
  Lcid = 0;
  DestinationString = 0LL;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v8 = *(_QWORD *)(a1 + 24);
  v9 = 1;
  if ( a2 == 3 )
  {
    for ( i = 0; i < *(unsigned __int16 *)(v8 + 6); ++i )
    {
      v11 = *(_QWORD *)(v8 + 16);
      v12 = 28LL * i;
      if ( (*(_WORD *)(v11 + v12) & 0x1020) == 0x20 && *(_WORD *)(v11 + v12 + 6) == (_WORD)v4 && a4 )
      {
        *a4 = i;
        return 0LL;
      }
    }
    v13 = *(_QWORD *)(a1 + 32);
    if ( v13 )
    {
      if ( (v4 & 0x8000u) == 0LL && (unsigned int)v4 < *(unsigned __int16 *)(v13 + 6) )
      {
        v14 = (const WCHAR *)(*(_QWORD *)(v13 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v13 + 16) + 2 * v4));
        if ( v14 )
        {
          RtlInitUnicodeString(&DestinationString, v14);
          if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
          {
            LOWORD(v4) = Lcid;
            v9 = 0;
            return RtlpMuiRegGetInstalledLanguageIndexByLangId(a1, v4, v9, a4);
          }
        }
      }
    }
    return 3221225524LL;
  }
  if ( a2 == 1 )
  {
    return RtlpMuiRegGetInstalledLanguageIndexByLangId(a1, v4, v9, a4);
  }
  if ( a2 != 2 )
  {
    return 3221225524LL;
  }
  if ( (__int16)v4 <= 0 || (int)v4 >= *(unsigned __int16 *)(v8 + 6) )
  {
    return 3221225485LL;
  }
  if ( a4 )
  {
    *a4 = v4;
  }
  return 0LL;
}
