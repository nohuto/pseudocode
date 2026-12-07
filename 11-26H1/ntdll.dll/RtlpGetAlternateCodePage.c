/*
 * XREFs of RtlpGetAlternateCodePage
 * Callers:
 *     RtlpConsoleFallbackNameFromLocaleName
 * Callees:
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 */

__int64 __fastcall RtlpGetAlternateCodePage(__int64 a1, wchar_t *a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  int i; // r8d
  __int16 v8; // ax
  __int16 v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = -1;
  v5 = 0;
  if ( a3 )
  {
    *a3 = 0LL;
    if ( (int)RtlpMuiRegGetInstalledLanguageIndexByName(a1, a2, 1, &v9) >= 0 )
    {
      for ( i = 0; i < 4; ++i )
      {
        v8 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 28LL * v9 + 2LL * i + 20);
        if ( v8 )
        {
          if ( v8 == -1 )
          {
            return (unsigned int)-1;
          }
          ++v5;
        }
      }
      if ( v5 && v5 != -1 )
      {
        *a3 = 28LL * v9 + 20 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
      }
    }
  }
  return v5;
}
