/*
 * XREFs of RtlpMuiRegLangInfoMatchesSpec
 * Callers:
 *     RtlpMuiRegConfigMatchesInstalled
 * Callees:
 *     _MuiRegAllocArray
 *     _wcsicmp
 *     ExFreePoolWithTag
 *     RtlCultureNameToLCID
 *     RtlInitUnicodeString
 *     RtlLCIDToCultureName
 */

bool __fastcall RtlpMuiRegLangInfoMatchesSpec(__int64 a1, __int64 a2, char a3, __int16 a4)
{
  __int64 v4; // rbx
  char v5; // r14
  int v8; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  const WCHAR *v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  const WCHAR *v16; // rdx
  wchar_t *v17; // rdi
  wchar_t *v18; // rax
  LCID v19; // ecx
  __int64 v20; // r8
  const wchar_t *v21; // rdx
  __int64 v22; // rdx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-10h] BYREF
  ULONG Lcid; // [rsp+70h] [rbp+40h] BYREF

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
  if ( a3 == 3 )
  {
    v14 = *(__int16 *)(a2 + 6);
    if ( (v14 & 0x8000u) != 0LL )
    {
      if ( *(_WORD *)(a2 + 4) )
      {
        v18 = (wchar_t *)MuiRegAllocArray(a1, 0x55u);
        v17 = v18;
        if ( v18 )
        {
          v19 = *(unsigned __int16 *)(a2 + 4);
          DestinationString.Buffer = v18;
          *(_DWORD *)&DestinationString.Length = 11141120;
          if ( RtlLCIDToCultureName(v19, &DestinationString) )
          {
LABEL_22:
            v20 = *(_QWORD *)(a1 + 32);
            if ( !v20
              || (v4 & 0x8000u) != 0LL
              || (unsigned int)v4 >= *(unsigned __int16 *)(v20 + 6)
              || (v21 = (const wchar_t *)(*(_QWORD *)(v20 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v20 + 16) + 2 * v4))) == 0LL
              || wcsicmp(DestinationString.Buffer, v21) )
            {
              v5 = 0;
            }
            if ( v17 )
            {
              ExFreePoolWithTag(v17, 0);
            }
            return v5;
          }
          ExFreePoolWithTag(v17, 0);
        }
      }
    }
    else
    {
      if ( (_WORD)v14 == a4 )
      {
        return v5;
      }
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
            goto LABEL_22;
          }
        }
      }
    }
  }
  else if ( a3 == 2 && a4 >= 0 )
  {
    v22 = *(_QWORD *)(a1 + 24);
    if ( a4 < (unsigned int)*(unsigned __int16 *)(v22 + 6) )
    {
      return a2 == *(_QWORD *)(v22 + 16) + 28LL * a4;
    }
  }
  return 0;
}
