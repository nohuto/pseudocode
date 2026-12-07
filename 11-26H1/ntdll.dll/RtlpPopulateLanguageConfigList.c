/*
 * XREFs of RtlpPopulateLanguageConfigList
 * Callers:
 *     RtlpLoadLanguageConfigList
 * Callees:
 *     __security_check_cookie
 *     RtlCultureNameToLCID
 *     RtlpMuiRegConfigListAddLanguage
 *     RtlpMuiRegCreateLanguageConfigList
 *     RtlpMuiRegGetOrAddString
 *     RtlpMuiRegValidateConfigNode
 *     wcslen
 *     ZwEnumerateValueKey
 */

__int64 __fastcall RtlpPopulateLanguageConfigList(HANDLE a1, _QWORD *a2, __int64 a3)
{
  ULONG v3; // eax
  __int64 v4; // r13
  _QWORD *v5; // rsi
  _WORD *v6; // rdi
  signed int v7; // ebx
  NTSTATUS v8; // eax
  __int64 v9; // r15
  wchar_t v10; // r12
  size_t v11; // rax
  __int16 v12; // cx
  __int16 v13; // r13
  __int16 v14; // r13
  wchar_t *v15; // rsi
  int v16; // r15d
  unsigned __int16 i; // r12
  size_t v18; // rax
  __int16 v19; // r8
  __int16 v20; // dx
  unsigned __int64 v21; // rcx
  wchar_t *v22; // rax
  __int64 v23; // rdx
  __int64 v25; // r8
  _WORD *LanguageConfigList; // rax
  int v27; // eax
  _WORD *v28; // rax
  _WORD v29[2]; // [rsp+30h] [rbp-D0h] BYREF
  DWORD Lcid; // [rsp+34h] [rbp-CCh] BYREF
  ULONG v31; // [rsp+38h] [rbp-C8h]
  _QWORD *v32; // [rsp+40h] [rbp-C0h]
  _WORD *v33; // [rsp+48h] [rbp-B8h] BYREF
  ULONG ResultLength; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+58h] [rbp-A8h]
  HANDLE KeyHandle; // [rsp+60h] [rbp-A0h]
  UNICODE_STRING v37; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING v38; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v39[2]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+98h] [rbp-68h] BYREF
  int v41; // [rsp+9Ch] [rbp-64h]
  int v42; // [rsp+A0h] [rbp-60h]
  int v43; // [rsp+A4h] [rbp-5Ch]
  unsigned int v44; // [rsp+A8h] [rbp-58h]
  wchar_t String[246]; // [rsp+ACh] [rbp-54h] BYREF

  v35 = a3;
  v3 = 0;
  v32 = a2;
  KeyHandle = a1;
  v4 = a3;
  ResultLength = 0;
  v5 = a2;
  memset(v39, 0, 12);
  v6 = 0LL;
  if ( !a1 || !a2 || !a3 )
  {
    v7 = -1073741811;
    goto LABEL_37;
  }
  v6 = (_WORD *)*a2;
  v33 = (_WORD *)*a2;
  v7 = 0;
  v31 = 0;
LABEL_8:
  while ( 2 )
  {
    if ( v7 == -2147483622 )
    {
      v7 = 0;
      goto LABEL_37;
    }
    v8 = ZwEnumerateValueKey(a1, v3, KeyValueFullInformation, KeyValueInformation, 0x200u, &ResultLength);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v3 = v31;
      a1 = KeyHandle;
      if ( v41 != 7 )
      {
        continue;
      }
      v3 = v31;
      if ( v44 + 24 > 0x200 )
      {
        goto LABEL_7;
      }
      v9 = v44 >> 1;
      Lcid = 0;
      v29[0] = 0;
      v10 = String[v9];
      String[v9] = 0;
      *(_DWORD *)(&v37.MaximumLength + 1) = 0;
      v37.Buffer = String;
      v11 = 2 * wcslen(String);
      if ( v11 >= 0xFFFE )
      {
        LOWORD(v11) = -4;
      }
      v37.Length = v11;
      v37.MaximumLength = v11 + 2;
      if ( !RtlCultureNameToLCID(&v37, &Lcid) )
      {
        v7 = -1073741811;
        goto LABEL_6;
      }
      v12 = Lcid;
      if ( ((Lcid - 4096) & 0xFFFFFBFF) != 0 )
      {
        v13 = 1;
      }
      else
      {
        v7 = RtlpMuiRegGetOrAddString(v4, (__int64)String, 1, v29);
        if ( v7 < 0 )
        {
          v29[0] = 0;
          goto LABEL_6;
        }
        v12 = v29[0];
        v13 = 3;
      }
      v14 = v13 << 14;
      String[v9] = v10;
      *(_QWORD *)((char *)v39 + 4) = 0LL;
      WORD1(v39[0]) = v14;
      LOWORD(v39[0]) = v12;
      v15 = (wchar_t *)&KeyValueInformation[v42];
      if ( !v15 || !v43 )
      {
LABEL_55:
        v7 = -1073741811;
LABEL_56:
        v4 = v35;
LABEL_57:
        v5 = v32;
        goto LABEL_6;
      }
      v16 = 2 * v43;
      for ( i = 0; ; ++i )
      {
        if ( !v15 || !*v15 || v16 <= 0 || i >= 3u )
        {
          v4 = v35;
          v7 = RtlpMuiRegValidateConfigNode(v35, (__int64)v39);
          if ( v7 < 0 )
          {
            goto LABEL_57;
          }
          if ( v6 )
          {
            v5 = v32;
            goto LABEL_44;
          }
          LanguageConfigList = RtlpMuiRegCreateLanguageConfigList(-1);
          v5 = v32;
          v33 = LanguageConfigList;
          v6 = LanguageConfigList;
          if ( !LanguageConfigList )
          {
            v7 = -1073741801;
            goto LABEL_37;
          }
          *v32 = LanguageConfigList;
LABEL_44:
          v27 = RtlpMuiRegConfigListAddLanguage(&v33, (__int64)v39, v25);
          v6 = v33;
          v7 = v27;
          if ( v27 >= 0 )
          {
            *v5 = v33;
          }
LABEL_6:
          v3 = ++v31;
LABEL_7:
          a1 = KeyHandle;
          goto LABEL_8;
        }
        Lcid = 0;
        v29[0] = 0;
        *(_DWORD *)(&v38.MaximumLength + 1) = 0;
        v38.Buffer = v15;
        v18 = 2 * wcslen(v15);
        if ( v18 >= 0xFFFE )
        {
          LOWORD(v18) = -4;
        }
        v38.Length = v18;
        v38.MaximumLength = v18 + 2;
        if ( RtlCultureNameToLCID(&v38, &Lcid) )
        {
          v19 = Lcid;
          if ( ((Lcid - 4096) & 0xFFFFFBFF) != 0 )
          {
            v20 = 1;
LABEL_29:
            WORD1(v39[0]) = v14 & ~(3 << (2 * i)) | (v20 << (2 * i));
            *((_WORD *)v39 + i + 3) = v19;
            v14 = WORD1(v39[0]);
            goto LABEL_30;
          }
          if ( (int)RtlpMuiRegGetOrAddString(v35, (__int64)v15, 1, v29) >= 0 )
          {
            v19 = v29[0];
            v20 = 3;
            goto LABEL_29;
          }
          v29[0] = 0;
        }
LABEL_30:
        v21 = (unsigned __int64)v16 >> 1;
        if ( v21 > 0x7FFFFFFF )
        {
          goto LABEL_55;
        }
        v22 = v15;
        if ( (unsigned int)v16 >= 2 )
        {
          do
          {
            if ( !*v22 )
            {
              break;
            }
            ++v22;
            --v21;
          }
          while ( v21 );
        }
        v7 = v21 == 0 ? 0xC000000D : 0;
        v23 = (((unsigned __int64)v16 >> 1) - v21) & ((unsigned __int128)-(__int128)v21 >> 64);
        if ( !v21 )
        {
          goto LABEL_56;
        }
        v15 += v23 + 1;
        v16 += -2 - 2 * v23;
      }
    }
    break;
  }
  if ( v8 == STATUS_NO_MORE_ENTRIES )
  {
    goto LABEL_6;
  }
LABEL_37:
  if ( !v6 && v7 != -1073741811 )
  {
    v28 = RtlpMuiRegCreateLanguageConfigList(1);
    *v5 = v28;
    v6 = v28;
    if ( !v28 )
    {
      v7 = -1073741801;
    }
  }
  if ( v7 < 0 && v6 )
  {
    v6[2] = 0;
  }
  return (unsigned int)v7;
}
