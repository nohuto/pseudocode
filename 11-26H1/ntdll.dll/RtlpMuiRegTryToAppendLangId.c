/*
 * XREFs of RtlpMuiRegTryToAppendLangId
 * Callers:
 *     RtlpMuiRegGetFallbackLanguagesAsMultiSZ
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     Feature_GetPreferredThreadLanguage_Watson_AccessViolation_BugFix__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     RtlCultureNameToLCID
 *     RtlIntegerToUnicode
 *     RtlStringCchLengthW
 *     wcslen
 *     wcsnlen
 */

__int64 __fastcall RtlpMuiRegTryToAppendLangId(__int64 a1, __int64 a2, unsigned int *a3, wchar_t *a4, unsigned int a5)
{
  __int64 v7; // rbp
  DWORD v8; // ebx
  __int64 result; // rax
  size_t v10; // rax
  unsigned int v11; // ecx
  unsigned __int16 v12; // r13
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r12
  wchar_t *i; // rdi
  size_t v16; // rax
  __int64 v17; // rdi
  unsigned int v18; // ebx
  unsigned __int64 v19; // rdi
  unsigned __int64 v20; // rcx
  wchar_t *v21; // rax
  __int64 v22; // rax
  __int64 v23; // r8
  wchar_t *v24; // rcx
  size_t v25; // rax
  __int64 v26; // rax
  const wchar_t *j; // rbx
  DWORD Lcid; // [rsp+20h] [rbp-78h] BYREF
  UNICODE_STRING v29; // [rsp+28h] [rbp-70h] BYREF
  wchar_t String[8]; // [rsp+38h] [rbp-60h] BYREF

  *(_QWORD *)String = 0LL;
  String[4] = 0;
  Lcid = 0;
  if ( !a2 || !a1 || !a3 )
  {
    return 3221225485LL;
  }
  v7 = *a3;
  if ( *(_WORD *)(a2 + 4) )
  {
    v8 = *(unsigned __int16 *)(a2 + 4);
  }
  else
  {
    v22 = *(__int16 *)(a2 + 6);
    if ( (__int16)v22 <= 0 )
    {
      return 3221225701LL;
    }
    v23 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)&v29.Length = 0LL;
    v24 = (wchar_t *)(*(_QWORD *)(v23 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v23 + 16) + 2 * v22));
    v29.Buffer = v24;
    if ( v24 )
    {
      v25 = 2 * wcslen(v24);
      if ( v25 >= 0xFFFE )
      {
        LOWORD(v25) = -4;
      }
      v29.Length = v25;
      v29.MaximumLength = v25 + 2;
    }
    if ( !RtlCultureNameToLCID(&v29, &Lcid) )
    {
      return 3221225485LL;
    }
    v8 = Lcid;
  }
  result = RtlIntegerToUnicode(v8, 0x10u, -4, (char *)String);
  Lcid = result;
  if ( (int)result >= 0 )
  {
    v10 = wcslen(String);
    v11 = a5;
    v12 = 2 * v10;
    if ( 2 * v10 >= 0xFFFE )
    {
      v12 = -4;
    }
    if ( v8 != 4096 )
    {
      v13 = *a3;
      if ( (_DWORD)v13 )
      {
        if ( (unsigned int)v13 <= a5 && a4 )
        {
          v14 = 0LL;
          if ( (unsigned int)Feature_GetPreferredThreadLanguage_Watson_AccessViolation_BugFix__private_IsEnabledDeviceUsageNoInline() )
          {
            for ( i = a4; v14 < v13 && i && *i && (int)RtlStringCchLengthW(i, v13 - v14, &v29) >= 0; i += v16 + 1 )
            {
              if ( !wcsicmp(i, String) )
              {
                return Lcid;
              }
              v16 = wcsnlen(i, v13 - v14);
              v14 += v16 + 1;
            }
          }
          else
          {
            if ( (unsigned int)v13 > 0x7FFFFFFF )
            {
              v11 = a5;
              v17 = (unsigned int)v7 + (v12 >> 1);
              v18 = v17 + 1;
LABEL_24:
              if ( (unsigned int)v7 < v18 )
              {
                if ( v18 < v11 )
                {
                  memmove(&a4[v7], String, v12);
                  a4[v17] = 0;
LABEL_27:
                  result = Lcid;
LABEL_28:
                  *a3 = v18;
                  return result;
                }
LABEL_37:
                result = 3221225507LL;
                goto LABEL_28;
              }
LABEL_35:
              if ( v18 < v11 || !a4 )
              {
                goto LABEL_27;
              }
              goto LABEL_37;
            }
            v19 = v13;
            v20 = v13;
            v21 = a4;
            do
            {
              if ( !*v21 )
              {
                break;
              }
              ++v21;
              --v20;
            }
            while ( v20 );
            if ( v20 )
            {
              for ( j = a4; v14 < v19 && j && *j; j += v26 + 1 )
              {
                if ( !wcsicmp(j, String) )
                {
                  return Lcid;
                }
                v26 = -1LL;
                do
                {
                  ++v26;
                }
                while ( j[v26] );
                v14 += v26 + 1;
              }
            }
          }
          v11 = a5;
        }
      }
    }
    v17 = (unsigned int)v7 + (v12 >> 1);
    v18 = v17 + 1;
    if ( !a4 )
    {
      goto LABEL_35;
    }
    goto LABEL_24;
  }
  return result;
}
