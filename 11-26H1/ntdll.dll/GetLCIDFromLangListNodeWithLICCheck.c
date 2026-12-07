/*
 * XREFs of GetLCIDFromLangListNodeWithLICCheck
 * Callers:
 *     LdrLoadAlternateResourceModule
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpSearchResourceSection_U
 *     LdrResFallbackLangList
 *     RtlGetThreadLangIdByIndex
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlCultureNameToLCID
 *     RtlLCIDToCultureName
 *     RtlpIsALicensedLIPLanguage
 *     RtlpIsALicensedRegularLanguage
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     wcslen
 */

__int64 __fastcall GetLCIDFromLangListNodeWithLICCheck(__int64 a1, __int64 a2, unsigned int a3, _WORD *a4, bool *a5)
{
  unsigned __int64 v5; // rsi
  _QWORD *v8; // rax
  _QWORD *v9; // rbp
  LCID v10; // eax
  __int64 v11; // r10
  int v12; // eax
  __int16 v13; // ax
  __int64 v14; // rax
  __int16 v16; // ax
  unsigned int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  wchar_t *v21; // rcx
  size_t v22; // rax
  wchar_t *Buffer; // rdi
  __int16 v24[2]; // [rsp+20h] [rbp-118h] BYREF
  DWORD Lcid; // [rsp+24h] [rbp-114h] BYREF
  _UNICODE_STRING String; // [rsp+28h] [rbp-110h] BYREF
  _BYTE v27[176]; // [rsp+40h] [rbp-F8h] BYREF

  v5 = a3;
  *(_QWORD *)&String.Length = 0LL;
  Lcid = 0;
  v24[0] = 0;
  memset_thunk_772440563353939046(v27, 0, 0xAAuLL);
  if ( !a2 || !a4 || !a5 || (unsigned __int16)v5 >= *(_WORD *)(a2 + 4) )
  {
    return 3221225485LL;
  }
  v8 = *(_QWORD **)(a2 + 16);
  v9 = g_RegInfo;
  *a5 = 0;
  if ( v8 )
  {
    v9 = v8;
  }
  v10 = (unsigned __int16)*a4;
  if ( !(_WORD)v10 )
  {
    *a4 = 0;
    v11 = *(_QWORD *)(a2 + 24);
    v12 = *(unsigned __int16 *)(v11 + 6 * v5);
    switch ( v12 )
    {
      case 2:
        v13 = *(_WORD *)(28LL * *(__int16 *)(v11 + 6 * v5 + 4) + *(_QWORD *)(v9[3] + 16LL) + 4);
        *a4 = v13;
        if ( v13 )
        {
LABEL_10:
          v14 = *(_QWORD *)(a2 + 32);
          *a5 = !_bittest64(&v14, v5);
          return 0LL;
        }
        v18 = 28LL * *(__int16 *)(v11 + 6 * v5 + 4);
        v19 = *(_QWORD *)(v9[3] + 16LL);
        if ( *(__int16 *)(v18 + v19 + 6) <= 0 )
        {
          return 3221225701LL;
        }
        v20 = *(__int16 *)(v18 + v19 + 6);
        break;
      case 1:
        v16 = *(_WORD *)(v11 + 6 * v5 + 4);
LABEL_13:
        *a4 = v16;
        goto LABEL_10;
      case 3:
        v20 = *(__int16 *)(v11 + 6 * v5 + 4);
        break;
      default:
        return 3221225701LL;
    }
    v21 = (wchar_t *)(*(_QWORD *)(v9[4] + 24LL) + 2LL * *(__int16 *)(*(_QWORD *)(v9[4] + 16LL) + 2 * v20));
    String.Buffer = v21;
    if ( v21 )
    {
      v22 = 2 * wcslen(v21);
      if ( v22 >= 0xFFFE )
      {
        LOWORD(v22) = -4;
      }
      String.Length = v22;
      String.MaximumLength = v22 + 2;
    }
    if ( RtlCultureNameToLCID(&String, &Lcid) )
    {
      v16 = Lcid;
      goto LABEL_13;
    }
    return 3221225701LL;
  }
  String.MaximumLength = 170;
  String.Buffer = (wchar_t *)v27;
  if ( !RtlLCIDToCultureName(v10, &String) )
  {
    return (unsigned int)-1073741823;
  }
  v17 = 0;
  if ( *((_DWORD *)v9 + 30) < 0x3E8u )
  {
    if ( (int)RtlpMuiRegGetInstalledLanguageIndexByName((__int64)v9, String.Buffer, 1, v24) < 0 )
    {
      *a5 = 1;
    }
    return v17;
  }
  Buffer = String.Buffer;
  if ( (int)RtlpIsALicensedRegularLanguage((__int64)v9, String.Buffer) >= 0
    || (int)RtlpIsALicensedLIPLanguage((__int64)v9, Buffer) >= 0 )
  {
    return v17;
  }
  *a5 = 1;
  return 0LL;
}
