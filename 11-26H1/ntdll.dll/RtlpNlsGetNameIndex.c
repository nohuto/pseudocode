/*
 * XREFs of RtlpNlsGetNameIndex
 * Callers:
 *     LdrpLangFallbackListAppendNode
 *     RtlCultureNameToLCID
 *     RtlGetNeutralFallback
 *     RtlGetParentLocaleName
 *     RtlIsValidLocaleName
 *     RtlLocaleNameToLcid
 *     RtlpConsoleFallbackNameFromLocaleName
 *     RtlpGetProcessCodepagesForLocale
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpNlsGetNameIndex(unsigned __int16 *a1)
{
  int v1; // r11d
  int i; // ebx
  unsigned __int16 *v3; // r10
  __int64 v4; // rdi
  unsigned __int16 *j; // r9
  unsigned __int16 v6; // dx
  unsigned __int16 v7; // ax
  int v8; // r8d
  int v9; // eax

  v1 = 0;
  for ( i = *(unsigned __int16 *)(pTblPtrs + 2) - 1; v1 <= i; i = v9 )
  {
    v3 = a1;
    v4 = (i + v1) / 2;
    for ( j = (unsigned __int16 *)(*(_QWORD *)(pTblPtrs + 32)
                                 + 2LL
                                 + 2LL * *(unsigned __int16 *)(*(_QWORD *)(pTblPtrs + 24) + 8 * v4)); ; ++j )
    {
      v6 = *v3;
      v7 = *j;
      if ( !*v3 )
      {
        break;
      }
      if ( !v7 )
      {
        v8 = 1;
        goto LABEL_18;
      }
      if ( (unsigned __int16)(v6 - 65) <= 0x19u )
      {
        v6 |= 0x20u;
      }
      if ( (unsigned __int16)(v7 - 65) <= 0x19u )
      {
        v7 |= 0x20u;
      }
      if ( v6 == 95 )
      {
        v6 = 45;
      }
      if ( v7 == 95 )
      {
        v7 = 45;
      }
      v8 = v6 - v7;
      if ( v6 != v7 )
      {
        goto LABEL_18;
      }
      ++v3;
    }
    if ( !v7 )
    {
      return (unsigned int)v4;
    }
    v8 = -1;
LABEL_18:
    if ( v8 >= 0 )
    {
      v1 = v4 + 1;
    }
    v9 = v4 - 1;
    if ( v8 >= 0 )
    {
      v9 = i;
    }
  }
  return 0xFFFFFFFFLL;
}
