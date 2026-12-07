/*
 * XREFs of RtlpPopulateLanguageConfigList
 * Callers:
 *     RtlpLoadLanguageConfigList
 * Callees:
 *     __security_check_cookie
 *     RtlpMuiRegConfigListAddLanguage
 *     RtlpMuiRegCreateLanguageConfigList
 *     RtlpMuiRegGetLanguageSpec
 *     RtlpMuiRegValidateConfigNode
 *     RtlStringCbLengthW
 *     ZwEnumerateValueKey
 */

__int64 __fastcall RtlpPopulateLanguageConfigList(HANDLE a1, unsigned int **a2, __int64 a3)
{
  ULONG v3; // eax
  __int64 v5; // r15
  unsigned int *v6; // rdi
  int LanguageSpec; // ebx
  NTSTATUS v8; // eax
  __int64 v9; // r9
  __int64 v10; // rsi
  WCHAR v11; // r12
  __int64 v12; // r9
  __int16 v13; // ax
  __int16 v14; // r13
  __int16 v15; // r13
  const WCHAR *v16; // rsi
  int v17; // r15d
  unsigned __int16 i; // r12
  __int64 v19; // r8
  unsigned int *LanguageConfigList; // rax
  int v21; // eax
  unsigned int *v22; // rax
  unsigned __int8 v24; // [rsp+30h] [rbp-D0h] BYREF
  char v25[3]; // [rsp+31h] [rbp-CFh] BYREF
  __int16 v26; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v27[2]; // [rsp+38h] [rbp-C8h] BYREF
  ULONG v28; // [rsp+3Ch] [rbp-C4h]
  unsigned int *v29; // [rsp+40h] [rbp-C0h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h]
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h]
  size_t pcbLength; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v34[2]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+78h] [rbp-88h] BYREF
  int v36; // [rsp+7Ch] [rbp-84h]
  int v37; // [rsp+80h] [rbp-80h]
  int v38; // [rsp+84h] [rbp-7Ch]
  unsigned int v39; // [rsp+88h] [rbp-78h]
  WCHAR v40[246]; // [rsp+8Ch] [rbp-74h] BYREF

  v3 = 0;
  v31 = a3;
  KeyHandle = a1;
  memset(v34, 0, 12);
  v26 = 0;
  v5 = a3;
  v24 = 0;
  v6 = 0LL;
  ResultLength = 0;
  if ( !a1 || !a2 || !a3 )
  {
    LanguageSpec = -1073741811;
    goto LABEL_35;
  }
  v6 = *a2;
  LanguageSpec = 0;
  v29 = *a2;
  v28 = 0;
  while ( LanguageSpec != -2147483622 )
  {
    v8 = ZwEnumerateValueKey(a1, v3, KeyValueFullInformation, KeyValueInformation, 0x200u, &ResultLength);
    LanguageSpec = v8;
    if ( v8 < 0 )
    {
      if ( v8 != STATUS_NO_MORE_ENTRIES )
      {
        goto LABEL_35;
      }
      goto LABEL_31;
    }
    v3 = v28;
    a1 = KeyHandle;
    if ( v36 == 7 )
    {
      v3 = v28;
      if ( v39 + 24 > 0x200 )
      {
        goto LABEL_5;
      }
      v10 = v39 >> 1;
      v11 = v40[v10];
      v40[v10] = 0;
      LanguageSpec = RtlpMuiRegGetLanguageSpec(v5, v40, (char *)&v24, v9, &v26);
      if ( LanguageSpec >= 0 )
      {
        v13 = v26;
        v14 = v24;
        v40[v10] = v11;
        v15 = v14 << 14;
        LOWORD(v34[0]) = v13;
        *(_QWORD *)((char *)v34 + 4) = 0LL;
        WORD1(v34[0]) = v15;
        pcbLength = 0LL;
        v25[0] = 0;
        v27[0] = 0;
        v16 = (const WCHAR *)&KeyValueInformation[v37];
        if ( v16 && v38 )
        {
          v17 = 2 * v38;
          for ( i = 0; v16 && *v16 && v17 > 0 && i < 3u; ++i )
          {
            if ( (int)RtlpMuiRegGetLanguageSpec(v31, v16, v25, v12, v27) >= 0 )
            {
              WORD1(v34[0]) = ((v25[0] & 3) << (2 * i)) | v15 & ~(3 << (2 * i));
              *((_WORD *)v34 + i + 3) = v27[0];
              v15 = WORD1(v34[0]);
            }
            LanguageSpec = RtlStringCbLengthW(v16, v17, &pcbLength);
            if ( LanguageSpec < 0 )
            {
              goto LABEL_29;
            }
            v17 += -2 - pcbLength;
            v16 = (const WCHAR *)((char *)v16 + pcbLength + 2);
          }
          v5 = v31;
          LanguageSpec = RtlpMuiRegValidateConfigNode(v31, (__int64)v34);
          if ( LanguageSpec >= 0 )
          {
            if ( !v6 )
            {
              LanguageConfigList = (unsigned int *)RtlpMuiRegCreateLanguageConfigList(-1);
              v29 = LanguageConfigList;
              v6 = LanguageConfigList;
              if ( !LanguageConfigList )
              {
                LanguageSpec = -1073741801;
                goto LABEL_35;
              }
              *a2 = LanguageConfigList;
            }
            v21 = RtlpMuiRegConfigListAddLanguage(&v29, (__int64)v34, v19);
            v6 = v29;
            LanguageSpec = v21;
            if ( v21 >= 0 )
            {
              *a2 = v29;
            }
          }
        }
        else
        {
          LanguageSpec = -1073741811;
LABEL_29:
          v5 = v31;
        }
      }
LABEL_31:
      v3 = ++v28;
LABEL_5:
      a1 = KeyHandle;
    }
  }
  LanguageSpec = 0;
LABEL_35:
  if ( !v6 && LanguageSpec != -1073741811 )
  {
    v22 = (unsigned int *)RtlpMuiRegCreateLanguageConfigList(1);
    *a2 = v22;
    v6 = v22;
    if ( !v22 )
    {
      LanguageSpec = -1073741801;
    }
  }
  if ( LanguageSpec < 0 && v6 )
  {
    *((_WORD *)v6 + 2) = 0;
  }
  return (unsigned int)LanguageSpec;
}
