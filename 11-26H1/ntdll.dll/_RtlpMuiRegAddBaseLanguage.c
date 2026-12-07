/*
 * XREFs of _RtlpMuiRegAddBaseLanguage
 * Callers:
 *     _RtlpMuiRegPopulateBaseLanguages
 * Callees:
 *     __security_check_cookie
 *     _RtlpMuiRegInitAnyLanguage
 *     RtlInitUnicodeString
 *     RtlpLangNameInMultiSzString
 *     RtlpMuiRegGetLanguageSpec
 *     RtlpMuiRegGetOrAddLangInfo
 */

__int64 __fastcall RtlpMuiRegAddBaseLanguage(__int64 a1, _WORD *a2, unsigned int a3, __int64 a4, wchar_t *String2)
{
  char v6; // si
  wchar_t *v7; // rdi
  char v8; // r15
  unsigned __int64 v9; // r12
  __int64 v10; // r9
  wchar_t *Buffer; // r8
  int v12; // r15d
  __int16 v13; // ax
  int v14; // r14d
  __int64 v15; // r13
  int LanguageSpec; // eax
  char v17; // r12
  __int16 v18; // r15
  __int64 v19; // rax
  __int64 v20; // rax
  __int16 v21; // dx
  __int64 v22; // r8
  _WORD *v23; // rcx
  char v25; // [rsp+30h] [rbp-61h] BYREF
  char v26[3]; // [rsp+31h] [rbp-60h] BYREF
  __int16 v27[2]; // [rsp+34h] [rbp-5Dh] BYREF
  __int16 v28; // [rsp+38h] [rbp-59h]
  unsigned __int16 v29; // [rsp+3Ch] [rbp-55h] BYREF
  int v30; // [rsp+40h] [rbp-51h]
  __int64 v31; // [rsp+48h] [rbp-49h]
  int inited; // [rsp+50h] [rbp-41h]
  signed int v33; // [rsp+54h] [rbp-3Dh]
  _WORD *v34; // [rsp+58h] [rbp-39h]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-31h] BYREF
  __int16 v36[16]; // [rsp+70h] [rbp-21h] BYREF

  v31 = a1;
  v33 = a3;
  v34 = a2;
  v30 = 0;
  v26[0] = 0;
  v25 = 0;
  v29 = 0;
  memset(v36, 0, 28);
  DestinationString = 0LL;
  if ( a1 && a2 && a4 && a3 <= 3 )
  {
    v6 = 1;
    v7 = (wchar_t *)(a4 + *(unsigned int *)(a4 + 8));
    if ( !*(_DWORD *)(a4 + 12) || !v7 || (v8 = 1, !*v7) )
    {
      v8 = 0;
    }
    v9 = (unsigned __int64)*(unsigned int *)(a4 + 16) >> 1;
    v28 = *(_WORD *)(a4 + 2 * v9 + 20);
    *(_WORD *)(a4 + 2 * v9 + 20) = 0;
    RtlInitUnicodeString(&DestinationString, (PCWSTR)(a4 + 20));
    v27[0] = 0;
    if ( v8 )
    {
      Buffer = DestinationString.Buffer;
      v7[(unsigned __int64)*(unsigned int *)(a4 + 12) >> 1] = 0;
      inited = RtlpMuiRegInitAnyLanguage(v31, (__int64)v36, Buffer, 1026);
      v12 = inited;
      if ( inited < 0 )
      {
        return (unsigned int)v12;
      }
      v13 = v28;
      LOBYTE(v28) = 0;
      v36[0] = v36[0] & 0xFFE7 | *v34 & 0x18;
      *(_WORD *)(a4 + 2 * v9 + 20) = v13;
      v14 = 0;
      if ( String2 && *String2 && RtlpLangNameInMultiSzString(v7, String2) )
      {
        v15 = v31;
        LanguageSpec = RtlpMuiRegGetLanguageSpec(v31, String2, &v25, 0LL, &v29);
        v17 = v25;
        if ( LanguageSpec < 0 )
        {
          v30 = v29;
        }
        else
        {
          LOBYTE(v28) = 1;
          v14 = 1;
          v30 = v29;
          v36[6] = v29;
          v36[4] = v36[4] & 0xFFFC | v25 & 3;
        }
      }
      else
      {
        v15 = v31;
        v17 = v25;
      }
      if ( v7 )
      {
        v18 = v30;
        do
        {
          if ( !*v7 || v14 >= 4 )
          {
            break;
          }
          if ( (int)RtlpMuiRegGetLanguageSpec(v15, v7, v26, 0LL, v27) >= 0
            && (!(_BYTE)v28 || v17 != v26[0] || v18 != v27[0]) )
          {
            v19 = v14;
            v36[4] = ((v26[0] & 3) << (2 * v14)) | v36[4] & ~(3 << (2 * v14));
            ++v14;
            v36[v19 + 6] = v27[0];
          }
          v20 = -1LL;
          do
          {
            ++v20;
          }
          while ( v7[v20] );
          v7 += v20 + 1;
        }
        while ( v7 );
        v12 = inited;
      }
      if ( v14 < 0 )
      {
        v21 = v36[2];
        if ( v36[2] )
        {
LABEL_41:
          v22 = v33;
          v23 = v34;
          v34[4] = ((v6 & 3) << (2 * v33)) | v34[4] & ~(3 << (2 * v33));
          v23[v22 + 6] = v21;
          return (unsigned int)v12;
        }
        v21 = v36[3];
        if ( v36[3] > 0 )
        {
          v6 = 3;
          goto LABEL_41;
        }
        return (unsigned int)-1073741823;
      }
      v36[0] &= ~0x20u;
      v12 = RtlpMuiRegGetOrAddLangInfo((__int64 *)(v15 + 24), (__int64)v36, v27);
      if ( v12 < 0 )
      {
        return (unsigned int)v12;
      }
      v6 = 2;
    }
    else
    {
      v12 = RtlpMuiRegGetLanguageSpec(v31, DestinationString.Buffer, v26, v10, v27);
      if ( v12 < 0 )
      {
        return (unsigned int)v12;
      }
      v6 = v26[0];
    }
    v21 = v27[0];
    goto LABEL_41;
  }
  return 3221225485LL;
}
