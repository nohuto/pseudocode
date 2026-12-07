/*
 * XREFs of LdrpConvertLangFallbackListToMultiSz
 * Callers:
 *     RtlGetProcessPreferredUILanguages
 *     RtlGetSystemPreferredUILanguages
 *     RtlGetUserPreferredUILanguages
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     Feature_GetPreferredThreadLanguage_Watson_AccessViolation_BugFix__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlCultureNameToLCID
 *     RtlFreeHeap_0
 *     RtlIntegerToUnicode
 *     RtlLCIDToCultureName
 *     RtlpLangNameInMultiSzString_Size
 *     RtlStringCchLengthW
 *     wcslen
 *     wcsnlen
 */

__int64 __fastcall LdrpConvertLangFallbackListToMultiSz(
        __int64 a1,
        __int64 a2,
        wchar_t *a3,
        unsigned int *a4,
        char a5,
        char a6,
        _DWORD *a7)
{
  __int64 v7; // rdi
  _DWORD *v8; // rdx
  wchar_t *v9; // rsi
  unsigned int v11; // r15d
  int v12; // r10d
  unsigned int v13; // r12d
  unsigned int v14; // r14d
  char v15; // r11
  unsigned __int16 v17; // bx
  int v18; // r8d
  unsigned __int16 *v19; // rdx
  int v20; // eax
  _WORD *v21; // rbx
  DWORD v22; // ebx
  signed int v23; // edi
  size_t v24; // rsi
  wchar_t *v25; // rbx
  unsigned __int64 v26; // r12
  size_t v27; // rax
  __int64 v28; // rdi
  unsigned int v29; // ebx
  size_t v30; // r8
  int v31; // ecx
  __int64 result; // rax
  wchar_t *Heap_0; // rsi
  __int64 v34; // rax
  LCID v35; // ecx
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rax
  wchar_t *v39; // rcx
  size_t v40; // rax
  bool v41; // cc
  wchar_t *v42; // r12
  wchar_t *v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rdi
  unsigned int v46; // ebx
  __int64 v47; // rax
  __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // r9
  __int64 v51; // rax
  __int64 v52; // rax
  wchar_t *v53; // rcx
  size_t v54; // rax
  __int64 v55; // rax
  char v56; // [rsp+28h] [rbp-91h]
  DWORD Lcid; // [rsp+2Ch] [rbp-8Dh] BYREF
  unsigned int v58; // [rsp+30h] [rbp-89h]
  int v59; // [rsp+34h] [rbp-85h]
  __int16 v60; // [rsp+38h] [rbp-81h]
  wchar_t *String1; // [rsp+40h] [rbp-79h]
  _UNICODE_STRING v62; // [rsp+48h] [rbp-71h] BYREF
  size_t v63; // [rsp+58h] [rbp-61h]
  int v64; // [rsp+60h] [rbp-59h]
  __int64 v65; // [rsp+68h] [rbp-51h]
  unsigned int *v66; // [rsp+70h] [rbp-49h]
  __int64 v67; // [rsp+78h] [rbp-41h]
  _WORD v68[16]; // [rsp+80h] [rbp-39h] BYREF
  wchar_t String[4]; // [rsp+A0h] [rbp-19h] BYREF
  __int16 v70; // [rsp+A8h] [rbp-11h]
  int v71; // [rsp+128h] [rbp+6Fh]

  v65 = a2;
  v7 = a2;
  v8 = a7;
  v9 = a3;
  v67 = (__int64)a7;
  v66 = a4;
  String1 = a3;
  if ( !a4 )
  {
    return 3221225485LL;
  }
  v11 = 0;
  if ( !a1 )
  {
    if ( a3 )
    {
      if ( *a4 < 2 )
      {
        v11 = -1073741789;
      }
      else
      {
        *(_DWORD *)a3 = 0;
      }
    }
    *a4 = 2;
    return v11;
  }
  v12 = 0;
  v13 = *a4;
  v14 = 0;
  v15 = 0;
  v58 = *a4;
  v56 = 0;
  v59 = 0;
  if ( !*(_WORD *)(a1 + 4) )
  {
    goto LABEL_43;
  }
  v17 = 0;
  v18 = a5 & 4;
  v60 = 0;
  v71 = v18;
  v64 = a5 & 0x80;
  do
  {
    if ( a6 )
    {
      v47 = *(_QWORD *)(a1 + 24);
      if ( *(_WORD *)(v47 + 6LL * v17) != 2 )
      {
        goto LABEL_41;
      }
      v48 = *(_QWORD *)(v7 + 24);
      v49 = *(__int16 *)(v47 + 6LL * v17 + 4);
      if ( !v48 )
      {
        goto LABEL_41;
      }
      if ( (v49 & 0x8000u) != 0LL )
      {
        goto LABEL_41;
      }
      if ( (int)v49 >= *(unsigned __int16 *)(v48 + 6) )
      {
        goto LABEL_41;
      }
      v50 = *(_QWORD *)(v48 + 16);
      if ( (*(_WORD *)(v50 + 28 * v49) & 0x1020) != 0x20 )
      {
        goto LABEL_41;
      }
      v18 = v71;
      if ( v64 && (*(_BYTE *)(28 * v49 + v50) & 6) != 0 )
      {
        a6 = 0;
      }
    }
    memset(v68, 0, 28);
    v19 = (unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 6LL * v17);
    if ( v19 && v7 )
    {
      v20 = *v19;
      if ( v20 == 1 )
      {
        v68[2] = v19[2];
        goto LABEL_12;
      }
      v21 = 0LL;
      if ( v20 == 2 )
      {
        v21 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 24) + 16LL) + 28LL * (__int16)v19[2]);
        goto LABEL_13;
      }
      if ( v20 == 3 )
      {
        v68[3] = v19[2];
LABEL_12:
        v21 = v68;
      }
LABEL_13:
      v62 = 0LL;
      if ( v18 )
      {
        Lcid = 0;
        *(_QWORD *)String = 0LL;
        v70 = 0;
        if ( v21 )
        {
          if ( v21[2] )
          {
            v22 = (unsigned __int16)v21[2];
            goto LABEL_17;
          }
          v52 = (__int16)v21[3];
          if ( (__int16)v52 <= 0 )
          {
            v23 = -1073741595;
            goto LABEL_38;
          }
          v53 = (wchar_t *)(*(_QWORD *)(*(_QWORD *)(v7 + 32) + 24LL)
                          + 2LL * *(__int16 *)(*(_QWORD *)(*(_QWORD *)(v7 + 32) + 16LL) + 2 * v52));
          v62.Buffer = v53;
          if ( v53 )
          {
            v54 = 2 * wcslen(v53);
            if ( v54 >= 0xFFFE )
            {
              LOWORD(v54) = -4;
            }
            v62.Length = v54;
            v62.MaximumLength = v54 + 2;
          }
          if ( RtlCultureNameToLCID(&v62, &Lcid) )
          {
            v22 = Lcid;
LABEL_17:
            Lcid = RtlIntegerToUnicode(v22, 0x10u, -4, (char *)String);
            v23 = Lcid;
            if ( (Lcid & 0x80000000) == 0 )
            {
              *(_QWORD *)&v62.Length = 0LL;
              v62.Buffer = String;
              v24 = 2 * wcslen(String);
              if ( v24 >= 0xFFFE )
              {
                v24 = 65532LL;
              }
              v63 = v24;
              v62.MaximumLength = v24 + 2;
              if ( v22 == 4096 )
              {
                goto LABEL_32;
              }
              if ( !v14 )
              {
                goto LABEL_32;
              }
              if ( v14 > v13 )
              {
                goto LABEL_32;
              }
              v25 = String1;
              if ( !String1 )
              {
                goto LABEL_32;
              }
              v26 = 0LL;
              if ( (unsigned int)Feature_GetPreferredThreadLanguage_Watson_AccessViolation_BugFix__private_IsEnabledDeviceUsageNoInline() )
              {
                while ( v26 < v14 && v25 && *v25 && (int)RtlStringCchLengthW(v25, v14 - v26, &v62) >= 0 )
                {
                  if ( !wcsicmp(v25, String) )
                  {
                    goto LABEL_131;
                  }
                  v27 = wcsnlen(v25, v14 - v26);
                  v26 += v27 + 1;
                  v25 += v27 + 1;
                }
                LOWORD(v24) = v63;
                goto LABEL_32;
              }
              if ( v14 > 0x7FFFFFFF )
              {
                v28 = v14 + ((unsigned __int16)v24 >> 1);
                v29 = v28 + 1;
                goto LABEL_33;
              }
              v43 = v25;
              v44 = v14;
              do
              {
                if ( !*v43 )
                {
                  break;
                }
                ++v43;
                --v44;
              }
              while ( v44 );
              if ( v44 )
              {
                while ( v26 < v14 && v25 && *v25 )
                {
                  if ( !wcsicmp(v25, String) )
                  {
LABEL_131:
                    v12 = v59;
                    v9 = String1;
                    v23 = Lcid;
                    v15 = v56;
                    v13 = v58;
                    goto LABEL_38;
                  }
                  v55 = -1LL;
                  do
                  {
                    ++v55;
                  }
                  while ( v25[v55] );
                  v26 += v55 + 1;
                  v25 += v55 + 1;
                }
              }
LABEL_32:
              v28 = v14 + ((unsigned __int16)v24 >> 1);
              v29 = v28 + 1;
              if ( String1 )
              {
LABEL_33:
                if ( v14 < v29 )
                {
                  v13 = v58;
                  if ( v29 < v58 )
                  {
                    v30 = (unsigned __int16)v24;
                    v9 = String1;
                    memmove(&String1[v14], String, v30);
                    v9[v28] = 0;
                    goto LABEL_36;
                  }
                  v9 = String1;
LABEL_101:
                  v23 = -1073741789;
                  goto LABEL_37;
                }
              }
              v13 = v58;
              v9 = String1;
              if ( v29 >= v58 && String1 )
              {
                goto LABEL_101;
              }
LABEL_36:
              v23 = Lcid;
LABEL_37:
              v12 = v59;
              v14 = v29;
              v15 = v56;
LABEL_38:
              if ( v23 < 0 )
              {
                if ( v23 == -1073741789 )
                {
                  v15 = 1;
                  v56 = 1;
                  goto LABEL_39;
                }
              }
              else
              {
LABEL_39:
                v59 = ++v12;
              }
              v7 = v65;
              v17 = v60;
              goto LABEL_41;
            }
LABEL_81:
            v15 = v56;
            v12 = v59;
            goto LABEL_38;
          }
          v12 = v59;
          v15 = v56;
        }
LABEL_91:
        v23 = -1073741811;
        goto LABEL_38;
      }
      if ( !v21 )
      {
        goto LABEL_91;
      }
      Heap_0 = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0xAAuLL);
      if ( !Heap_0 )
      {
        v12 = v59;
        v23 = -1073741801;
        v9 = String1;
        v15 = v56;
        goto LABEL_38;
      }
      v34 = (__int16)v21[3];
      if ( (__int16)v34 > 0 )
      {
        v36 = *(_QWORD *)(v7 + 32);
        v37 = *(__int16 *)(*(_QWORD *)(v36 + 16) + 2 * v34);
        v38 = *(_QWORD *)(v36 + 24);
        *(_QWORD *)&v62.Length = 0LL;
        v39 = (wchar_t *)(v38 + 2 * v37);
        v62.Buffer = v39;
        if ( v39 )
        {
          v40 = 2 * wcslen(v39);
          if ( v40 >= 0xFFFE )
          {
            LOWORD(v40) = -4;
          }
          v62.Length = v40;
          v62.MaximumLength = v40 + 2;
        }
      }
      else
      {
        v35 = (unsigned __int16)v21[2];
        v62.Buffer = Heap_0;
        *(_DWORD *)&v62.Length = 11141120;
        if ( !RtlLCIDToCultureName(v35, &v62) )
        {
          v23 = -1073741595;
LABEL_80:
          RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
          v9 = String1;
          goto LABEL_81;
        }
      }
      v23 = 0;
      if ( !v14 )
      {
        v42 = String1;
        goto LABEL_70;
      }
      v41 = v14 <= v13;
      v42 = String1;
      if ( !v41 || !RtlpLangNameInMultiSzString_Size(String1, v62.Buffer, v14) )
      {
LABEL_70:
        v45 = v14 + (v62.Length >> 1);
        v46 = v45 + 1;
        if ( v42 && v14 < v46 )
        {
          if ( v46 < v58 )
          {
            memmove(&v42[v14], v62.Buffer, v62.Length);
            v42[v45] = 0;
            goto LABEL_77;
          }
LABEL_73:
          v23 = -1073741789;
        }
        else
        {
          if ( v46 >= v58 && v42 )
          {
            goto LABEL_73;
          }
LABEL_77:
          v23 = 0;
        }
        v14 = v46;
      }
      v13 = v58;
      goto LABEL_80;
    }
LABEL_41:
    v18 = v71;
    v60 = ++v17;
  }
  while ( v17 < *(_WORD *)(a1 + 4) );
  a4 = v66;
  v8 = (_DWORD *)v67;
LABEL_43:
  if ( v9 )
  {
    if ( v14 >= v13 )
    {
      v15 = 1;
    }
    else
    {
      v9[v14] = 0;
    }
  }
  if ( v12 )
  {
    v31 = 1;
  }
  else
  {
    if ( v9 )
    {
      v51 = v14 + 1;
      if ( (unsigned int)v51 >= v13 )
      {
        v15 = 1;
      }
      else
      {
        v9[v51] = 0;
      }
    }
    v31 = 2;
  }
  *a4 = v31 + v14;
  result = v15 != 0 ? 0xC0000023 : 0;
  if ( v8 )
  {
    *v8 = v12;
  }
  return result;
}
