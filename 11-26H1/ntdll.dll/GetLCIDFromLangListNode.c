/*
 * XREFs of GetLCIDFromLangListNode
 * Callers:
 *     RtlpQueryDefaultUILanguage
 * Callees:
 *     RtlCultureNameToLCID
 *     wcslen
 */

__int64 __fastcall GetLCIDFromLangListNode(_QWORD *a1, unsigned __int16 *a2, _WORD *a3)
{
  _QWORD *v4; // r10
  unsigned int v5; // r8d
  int v6; // eax
  __int16 v7; // ax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  wchar_t *v13; // rcx
  size_t v14; // rax
  UNICODE_STRING String; // [rsp+20h] [rbp-18h] BYREF
  DWORD Lcid; // [rsp+48h] [rbp+10h] BYREF

  Lcid = 0;
  if ( !a2 || !a3 )
  {
    return 3221225485LL;
  }
  v4 = g_RegInfo;
  *a3 = 0;
  v5 = 0;
  v6 = *a2;
  if ( a1 )
  {
    v4 = a1;
  }
  if ( v6 == 2 )
  {
    v7 = *(_WORD *)(28LL * (__int16)a2[2] + *(_QWORD *)(v4[3] + 16LL) + 4);
    *a3 = v7;
    if ( v7 )
    {
      return v5;
    }
    v9 = 28LL * (__int16)a2[2];
    v10 = *(_QWORD *)(v4[3] + 16LL);
    if ( *(__int16 *)(v9 + v10 + 6) <= 0 )
    {
      return (unsigned int)-1073741595;
    }
    v11 = *(__int16 *)(v9 + v10 + 6);
LABEL_14:
    v12 = v4[4];
    *(_QWORD *)&String.Length = 0LL;
    v13 = (wchar_t *)(*(_QWORD *)(v12 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v12 + 16) + 2 * v11));
    String.Buffer = v13;
    if ( v13 )
    {
      v14 = 2 * wcslen(v13);
      if ( v14 >= 0xFFFE )
      {
        LOWORD(v14) = -4;
      }
      String.Length = v14;
      String.MaximumLength = v14 + 2;
    }
    if ( RtlCultureNameToLCID(&String, &Lcid) )
    {
      *a3 = Lcid;
      return 0LL;
    }
    return (unsigned int)-1073741595;
  }
  if ( v6 != 1 )
  {
    if ( v6 != 3 )
    {
      return (unsigned int)-1073741595;
    }
    v11 = (__int16)a2[2];
    goto LABEL_14;
  }
  *a3 = a2[2];
  return 0LL;
}
