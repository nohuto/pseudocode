/*
 * XREFs of _RtlpMuiRegInitAnyLanguage
 * Callers:
 *     _RtlpMuiRegAddBaseLanguage
 *     RtlpMuiRegAddLanguageByName
 * Callees:
 *     _RtlpMuiRegAddNeutralLanguage
 *     RtlCultureNameToLCID
 *     RtlInitUnicodeString
 *     RtlpMuiRegGetOrAddString
 */

__int64 __fastcall RtlpMuiRegInitAnyLanguage(__int64 a1, __int64 a2, const WCHAR *a3, __int16 a4)
{
  unsigned int v8; // r8d
  int v9; // eax
  __int16 v11[2]; // [rsp+20h] [rbp-48h] BYREF
  ULONG Lcid; // [rsp+24h] [rbp-44h] BYREF
  UNICODE_STRING DestinationString; // [rsp+28h] [rbp-40h] BYREF

  Lcid = 0;
  v11[0] = -1;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a3);
  if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
  {
    v9 = RtlpMuiRegGetOrAddString(a1, a3, 1, v11);
    v8 = v9;
    if ( v9 >= 0 )
    {
      *(_WORD *)a2 = a4;
      *(_WORD *)(a2 + 2) = 0;
      *(_WORD *)(a2 + 4) = Lcid;
      *(_WORD *)(a2 + 6) = v11[0];
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_DWORD *)(a2 + 24) = 0;
      if ( (a4 & 0x2000) == 0 )
      {
        RtlpMuiRegAddNeutralLanguage(a1, a2, (unsigned int)v9);
      }
    }
  }
  else
  {
    return (unsigned int)-1073020924;
  }
  return v8;
}
