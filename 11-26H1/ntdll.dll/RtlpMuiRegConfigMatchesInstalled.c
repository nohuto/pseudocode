/*
 * XREFs of RtlpMuiRegConfigMatchesInstalled
 * Callers:
 *     RtlpMuiRegValidateConfigNode
 * Callees:
 *     _MuiRegAllocArray
 *     _wcsicmp
 *     RtlCultureNameToLCID
 *     RtlFreeHeap_0
 *     RtlpInitAndCallLcidToCultureName
 *     RtlpMuiRegGetInstalledLanguageIndex
 *     RtlpMuiRegLangInfoMatchesSpec
 *     wcslen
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
  wchar_t *v10; // rdi
  unsigned __int16 *v11; // r15
  unsigned __int16 v12; // r12
  __int64 v13; // rdx
  __int64 v14; // rdi
  bool v15; // bl
  __int64 v16; // r15
  __int64 *v17; // rdi
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rax
  const wchar_t *v24; // rcx
  size_t v25; // rax
  wchar_t *v26; // rax
  __int64 v27; // r8
  const wchar_t *v28; // rdx
  __int64 v29; // [rsp+28h] [rbp-18h]
  UNICODE_STRING String; // [rsp+30h] [rbp-10h] BYREF
  __int16 v31; // [rsp+88h] [rbp+48h] BYREF
  DWORD Lcid; // [rsp+98h] [rbp+58h] BYREF

  v7 = a2;
  v8 = a3;
  Lcid = 0;
  v31 = 0;
  v29 = 0LL;
  String = 0LL;
  if ( a2 == a4 )
  {
    v16 = 0LL;
    v15 = a3 == (__int16)a5;
    goto LABEL_16;
  }
  v10 = 0LL;
  if ( !a2 || !a4 )
  {
    goto LABEL_24;
  }
  v11 = a7;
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
        v20 = *(_QWORD *)(a1 + 24);
        if ( a3 < (unsigned int)*(unsigned __int16 *)(v20 + 6) )
        {
          v16 = *(_QWORD *)(v20 + 16) + 28LL * a3;
          v15 = RtlpMuiRegLangInfoMatchesSpec(a1, v16, a4, a5);
          goto LABEL_16;
        }
      }
    }
    goto LABEL_24;
  }
  if ( a4 != 2 )
  {
    v15 = 1;
    if ( a2 == 1 )
    {
      if ( a4 == 3 )
      {
        v21 = *(_QWORD *)(a1 + 32);
        if ( v21 )
        {
          if ( (a5 & 0x8000u) == 0 && (__int16)a5 < (unsigned int)*(unsigned __int16 *)(v21 + 6) )
          {
            v22 = *(__int16 *)(*(_QWORD *)(v21 + 16) + 2LL * (__int16)a5);
            v23 = *(_QWORD *)(v21 + 24);
            v24 = (const wchar_t *)(v23 + 2 * v22);
            if ( v24 )
            {
              String.Buffer = (wchar_t *)(v23 + 2 * v22);
              v25 = 2 * wcslen(v24);
              if ( v25 >= 0xFFFE )
              {
                LOWORD(v25) = -4;
              }
              String.Length = v25;
              String.MaximumLength = v25 + 2;
              if ( RtlCultureNameToLCID(&String, &Lcid) )
              {
                v16 = 0LL;
                v15 = (_WORD)v8 == (unsigned __int16)Lcid;
                goto LABEL_16;
              }
            }
          }
        }
      }
    }
    else if ( a2 == 3 && a4 == 1 )
    {
      v26 = (wchar_t *)MuiRegAllocArray(a1, 0x55u);
      v10 = v26;
      if ( v26 )
      {
        if ( RtlpInitAndCallLcidToCultureName(&String, v26, (__int16)a5) )
        {
          v27 = *(_QWORD *)(a1 + 32);
          if ( !v27
            || (v8 & 0x8000u) != 0LL
            || (unsigned int)v8 >= *(unsigned __int16 *)(v27 + 6)
            || (v28 = (const wchar_t *)(*(_QWORD *)(v27 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v27 + 16) + 2 * v8))) == 0LL
            || wcsicmp(String.Buffer, v28) )
          {
            v15 = 0;
          }
          goto LABEL_55;
        }
      }
    }
LABEL_24:
    v15 = 0;
    if ( !v10 )
    {
LABEL_25:
      v16 = 0LL;
      goto LABEL_16;
    }
LABEL_55:
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v10);
    goto LABEL_25;
  }
  if ( !a1 )
  {
    goto LABEL_24;
  }
  v12 = a5;
  if ( (a5 & 0x8000u) != 0 )
  {
    goto LABEL_24;
  }
  v13 = *(_QWORD *)(a1 + 24);
  if ( (__int16)a5 >= (unsigned int)*(unsigned __int16 *)(v13 + 6) )
  {
    goto LABEL_24;
  }
  v14 = *(_QWORD *)(v13 + 16) + 28LL * (__int16)a5;
  v29 = v14;
  v15 = RtlpMuiRegLangInfoMatchesSpec(a1, v14, v7, a3);
  if ( v15 && v14 && v11 )
  {
    *v11 = v12;
  }
  v16 = 0LL;
LABEL_16:
  v17 = a6;
  if ( a6 )
  {
    if ( v15 )
    {
      if ( v29 )
      {
        *a6 = v29;
      }
      else if ( v16 )
      {
        *a6 = v16;
      }
      else
      {
        *a6 = 0LL;
        if ( (int)RtlpMuiRegGetInstalledLanguageIndex(a1, v7, v8, &v31) >= 0 && v31 >= 0 )
        {
          v19 = *(_QWORD *)(a1 + 24);
          if ( v31 < (int)*(unsigned __int16 *)(v19 + 6) )
          {
            *v17 = *(_QWORD *)(v19 + 16) + 28LL * v31;
          }
        }
      }
    }
    else
    {
      *a6 = 0LL;
    }
  }
  return v15;
}
