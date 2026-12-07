/*
 * XREFs of RtlpMuiRegGetInstalledLanguageIndex
 * Callers:
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegValidateConfigNode
 * Callees:
 *     RtlCultureNameToLCID
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     wcslen
 */

__int64 __fastcall RtlpMuiRegGetInstalledLanguageIndex(__int64 a1, int a2, __int16 a3, _WORD *a4)
{
  __int64 v4; // r10
  __int64 v7; // rcx
  char v8; // r8
  int i; // edx
  __int64 v11; // r11
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rax
  const wchar_t *v16; // rcx
  size_t v17; // rax
  UNICODE_STRING String; // [rsp+20h] [rbp-18h] BYREF
  DWORD Lcid; // [rsp+40h] [rbp+8h] BYREF

  v4 = a3;
  Lcid = 0;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v7 = *(_QWORD *)(a1 + 24);
  if ( a2 == 3 )
  {
    for ( i = 0; i < *(unsigned __int16 *)(v7 + 6); ++i )
    {
      v11 = *(_QWORD *)(v7 + 16);
      v12 = 28LL * i;
      if ( (*(_WORD *)(v11 + v12) & 0x1020) == 0x20 && *(_WORD *)(v11 + v12 + 6) == a3 && a4 )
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
        v14 = *(__int16 *)(*(_QWORD *)(v13 + 16) + 2 * v4);
        v15 = *(_QWORD *)(v13 + 24);
        v16 = (const wchar_t *)(v15 + 2 * v14);
        if ( v16 )
        {
          *(_DWORD *)(&String.MaximumLength + 1) = 0;
          String.Buffer = (wchar_t *)(v15 + 2 * v14);
          v17 = 2 * wcslen(v16);
          if ( v17 >= 0xFFFE )
          {
            LOWORD(v17) = -4;
          }
          String.Length = v17;
          String.MaximumLength = v17 + 2;
          if ( RtlCultureNameToLCID(&String, &Lcid) )
          {
            LOWORD(v4) = Lcid;
            v8 = 0;
            return RtlpMuiRegGetInstalledLanguageIndexByLangId(a1, v4, v8, a4);
          }
        }
      }
    }
    return 3221225524LL;
  }
  v8 = 1;
  if ( a2 == 1 )
  {
    return RtlpMuiRegGetInstalledLanguageIndexByLangId(a1, v4, v8, a4);
  }
  if ( a2 != 2 )
  {
    return 3221225524LL;
  }
  if ( (__int16)v4 <= 0 || (unsigned int)v4 >= *(unsigned __int16 *)(v7 + 6) )
  {
    return 3221225485LL;
  }
  if ( a4 )
  {
    *a4 = v4;
  }
  return 0LL;
}
