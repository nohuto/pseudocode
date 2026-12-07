/*
 * XREFs of RtlpMuiRegConfigMatchesInstalled
 * Callers:
 *     RtlpMuiRegValidateConfigNode
 * Callees:
 *     _MuiRegAllocArray
 *     _wcsicmp
 *     ExFreePoolWithTag
 *     RtlCultureNameToLCID
 *     RtlInitUnicodeString
 *     RtlLCIDToCultureName
 *     RtlpMuiRegGetInstalledLanguageIndex
 *     RtlpMuiRegLangInfoMatchesSpec
 */

bool __fastcall RtlpMuiRegConfigMatchesInstalled(
        __int64 a1,
        unsigned __int8 a2,
        __int16 a3,
        char a4,
        unsigned __int16 a5,
        __int64 *a6,
        unsigned __int16 *a7)
{
  int v7; // r13d
  __int64 v8; // r14
  bool v10; // zf
  bool v11; // bl
  __int64 v12; // r15
  wchar_t *v13; // rdi
  unsigned __int16 *v14; // r15
  __int64 v15; // rdx
  unsigned __int16 v16; // r12
  __int64 v17; // rdx
  __int64 v18; // rdi
  __int64 v19; // r8
  const WCHAR *v20; // rdx
  wchar_t *v21; // rax
  __int64 v22; // r8
  const wchar_t *v23; // rdx
  __int64 *v24; // rdi
  __int64 v25; // r8
  __int64 v27; // [rsp+28h] [rbp-18h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  __int16 v29; // [rsp+88h] [rbp+48h] BYREF
  ULONG Lcid; // [rsp+98h] [rbp+58h] BYREF

  v7 = a2;
  v8 = a3;
  Lcid = 0;
  v29 = 0;
  v27 = 0LL;
  DestinationString = 0LL;
  if ( a2 == a4 )
  {
    v10 = a3 == (__int16)a5;
LABEL_3:
    v11 = v10;
    v12 = 0LL;
    goto LABEL_43;
  }
  v13 = 0LL;
  if ( !a2 || !a4 )
  {
    goto LABEL_40;
  }
  v14 = a7;
  if ( a7 )
  {
    *a7 = -1;
  }
  if ( a2 == 2 )
  {
    if ( a1 )
    {
      if ( a3 >= 0 )
      {
        v15 = *(_QWORD *)(a1 + 24);
        if ( a3 < (unsigned int)*(unsigned __int16 *)(v15 + 6) )
        {
          v12 = *(_QWORD *)(v15 + 16) + 28LL * a3;
          v11 = RtlpMuiRegLangInfoMatchesSpec(a1, v12, a4, a5);
          goto LABEL_43;
        }
      }
    }
    goto LABEL_40;
  }
  if ( a4 != 2 )
  {
    v11 = 1;
    if ( a2 == 1 )
    {
      if ( a4 == 3 )
      {
        v19 = *(_QWORD *)(a1 + 32);
        if ( v19 )
        {
          if ( (a5 & 0x8000u) == 0 && (__int16)a5 < (unsigned int)*(unsigned __int16 *)(v19 + 6) )
          {
            v20 = (const WCHAR *)(*(_QWORD *)(v19 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v19 + 16) + 2LL * (__int16)a5));
            if ( v20 )
            {
              RtlInitUnicodeString(&DestinationString, v20);
              if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
              {
                v10 = (_WORD)v8 == (unsigned __int16)Lcid;
                goto LABEL_3;
              }
            }
          }
        }
      }
    }
    else if ( a2 == 3 && a4 == 1 )
    {
      v21 = (wchar_t *)MuiRegAllocArray(a1, 0x55u);
      v13 = v21;
      if ( v21 )
      {
        DestinationString.Buffer = v21;
        *(_DWORD *)&DestinationString.Length = 11141120;
        if ( RtlLCIDToCultureName((__int16)a5, &DestinationString) )
        {
          v22 = *(_QWORD *)(a1 + 32);
          if ( !v22
            || (v8 & 0x8000u) != 0LL
            || (unsigned int)v8 >= *(unsigned __int16 *)(v22 + 6)
            || (v23 = (const wchar_t *)(*(_QWORD *)(v22 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v22 + 16) + 2 * v8))) == 0LL
            || wcsicmp(DestinationString.Buffer, v23) )
          {
            v11 = 0;
          }
          goto LABEL_41;
        }
      }
    }
LABEL_40:
    v11 = 0;
    if ( !v13 )
    {
LABEL_42:
      v12 = 0LL;
      goto LABEL_43;
    }
LABEL_41:
    ExFreePoolWithTag(v13, 0);
    goto LABEL_42;
  }
  if ( !a1 )
  {
    goto LABEL_40;
  }
  v16 = a5;
  if ( (a5 & 0x8000u) != 0 )
  {
    goto LABEL_40;
  }
  v17 = *(_QWORD *)(a1 + 24);
  if ( (__int16)a5 >= (unsigned int)*(unsigned __int16 *)(v17 + 6) )
  {
    goto LABEL_40;
  }
  v18 = *(_QWORD *)(v17 + 16) + 28LL * (__int16)a5;
  v27 = v18;
  v11 = RtlpMuiRegLangInfoMatchesSpec(a1, v18, v7, a3);
  if ( v11 && v18 && v14 )
  {
    *v14 = v16;
  }
  v12 = 0LL;
LABEL_43:
  v24 = a6;
  if ( a6 )
  {
    if ( v11 )
    {
      if ( v27 )
      {
        *a6 = v27;
      }
      else if ( v12 )
      {
        *a6 = v12;
      }
      else
      {
        *a6 = 0LL;
        if ( (int)RtlpMuiRegGetInstalledLanguageIndex(a1, v7, v8, &v29) >= 0 && v29 >= 0 )
        {
          v25 = *(_QWORD *)(a1 + 24);
          if ( v29 < (int)*(unsigned __int16 *)(v25 + 6) )
          {
            *v24 = *(_QWORD *)(v25 + 16) + 28LL * v29;
          }
        }
      }
    }
    else
    {
      *a6 = 0LL;
    }
  }
  return v11;
}
