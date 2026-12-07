/*
 * XREFs of RtlpMuiRegLangInfoMatchesSpec
 * Callers:
 *     RtlpMuiRegConfigMatchesInstalled
 * Callees:
 *     _MuiRegAllocArray
 *     _wcsicmp
 *     RtlCultureNameToLCID
 *     RtlFreeHeap_0
 *     RtlInitUnicodeString
 *     RtlpInitAndCallLcidToCultureName
 */

bool __fastcall RtlpMuiRegLangInfoMatchesSpec(__int64 a1, __int64 a2, char a3, __int16 a4)
{
  __int64 v4; // rbx
  char v5; // bp
  int v8; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  const WCHAR *v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  const WCHAR *v16; // rdx
  wchar_t *v17; // rsi
  __int64 v18; // r8
  const wchar_t *v19; // rdx
  wchar_t *v20; // rax
  __int64 v21; // rdx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  DWORD Lcid; // [rsp+80h] [rbp+18h] BYREF

  v4 = a4;
  v5 = 1;
  Lcid = 0;
  DestinationString = 0LL;
  if ( a3 == 1 )
  {
    v8 = *(unsigned __int16 *)(a2 + 4);
    if ( (_WORD)v8 )
    {
      return v8 == a4;
    }
    v11 = *(__int16 *)(a2 + 6);
    if ( (v11 & 0x8000u) == 0LL )
    {
      v12 = *(_QWORD *)(a1 + 32);
      if ( v12 )
      {
        if ( (int)v11 < *(unsigned __int16 *)(v12 + 6) )
        {
          v13 = (const WCHAR *)(*(_QWORD *)(v12 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v12 + 16) + 2 * v11));
          if ( v13 )
          {
            RtlInitUnicodeString(&DestinationString, v13);
            if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
            {
              return (_WORD)Lcid == (unsigned __int16)v4;
            }
          }
        }
      }
    }
    return 0;
  }
  if ( a3 != 3 )
  {
    if ( a3 == 2 && a4 >= 0 )
    {
      v21 = *(_QWORD *)(a1 + 24);
      if ( a4 < (unsigned int)*(unsigned __int16 *)(v21 + 6) )
      {
        return a2 == *(_QWORD *)(v21 + 16) + 28LL * a4;
      }
    }
    return 0;
  }
  v14 = *(__int16 *)(a2 + 6);
  if ( (v14 & 0x8000u) != 0LL )
  {
    if ( *(_WORD *)(a2 + 4) )
    {
      v20 = (wchar_t *)MuiRegAllocArray(a1, 0x55u);
      v17 = v20;
      if ( v20 )
      {
        if ( RtlpInitAndCallLcidToCultureName(&DestinationString, v20, *(unsigned __int16 *)(a2 + 4)) )
        {
LABEL_19:
          v18 = *(_QWORD *)(a1 + 32);
          if ( !v18
            || (v4 & 0x8000u) != 0LL
            || (unsigned int)v4 >= *(unsigned __int16 *)(v18 + 6)
            || (v19 = (const wchar_t *)(*(_QWORD *)(v18 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v18 + 16) + 2 * v4))) == 0LL
            || wcsicmp(DestinationString.Buffer, v19) )
          {
            v5 = 0;
          }
          if ( v17 )
          {
            RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v17);
          }
          return v5;
        }
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v17);
      }
    }
    return 0;
  }
  if ( (_WORD)v14 != a4 )
  {
    v15 = *(_QWORD *)(a1 + 32);
    if ( v15 )
    {
      if ( (int)v14 < *(unsigned __int16 *)(v15 + 6) )
      {
        v16 = (const WCHAR *)(*(_QWORD *)(v15 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v15 + 16) + 2 * v14));
        if ( v16 )
        {
          v17 = 0LL;
          RtlInitUnicodeString(&DestinationString, v16);
          goto LABEL_19;
        }
      }
    }
    return 0;
  }
  return v5;
}
