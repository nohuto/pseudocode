/*
 * XREFs of _RtlpMuiRegAddNeutralToInstalled
 * Callers:
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 * Callees:
 *     __security_check_cookie
 *     _RtlpMuiRegAddNeutralLanguage
 *     memset$thunk$772440563353939046
 *     RtlLcidToLocaleName
 */

__int64 __fastcall RtlpMuiRegAddNeutralToInstalled(__int64 a1)
{
  __int64 v2; // rdx
  unsigned int v3; // edi
  __int64 v4; // rsi
  __int64 v5; // r8
  __int64 v6; // rcx
  wchar_t *Buffer; // r8
  LCID v8; // ecx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-E8h] BYREF
  _BYTE v11[176]; // [rsp+30h] [rbp-D8h] BYREF

  LocaleName = 0LL;
  memset_thunk_772440563353939046(v11, 0, 0xAAuLL);
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v2 = *(_QWORD *)(a1 + 24);
  if ( !v2 || !*(_QWORD *)(v2 + 16) )
  {
    return 3221225485LL;
  }
  if ( *(_WORD *)(v2 + 6) )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = 28LL * v3 + *(_QWORD *)(v2 + 16);
      if ( *(__int16 *)(v4 + 6) > 0 )
      {
        break;
      }
      v8 = *(unsigned __int16 *)(v4 + 4);
      *(_DWORD *)&LocaleName.Length = 11141120;
      LocaleName.Buffer = (wchar_t *)v11;
      if ( RtlLcidToLocaleName(v8, &LocaleName, 2u, 0) >= 0 )
      {
        Buffer = LocaleName.Buffer;
LABEL_13:
        RtlpMuiRegAddNeutralLanguage(a1, v4, Buffer);
      }
LABEL_14:
      v2 = *(_QWORD *)(a1 + 24);
      if ( ++v3 >= *(unsigned __int16 *)(v2 + 6) )
      {
        return 0LL;
      }
    }
    v5 = *(_QWORD *)(a1 + 32);
    if ( !v5 )
    {
      goto LABEL_14;
    }
    v6 = (unsigned int)*(__int16 *)(v4 + 6);
    if ( (unsigned int)v6 > *(unsigned __int16 *)(v5 + 6) )
    {
      goto LABEL_14;
    }
    Buffer = (wchar_t *)(*(_QWORD *)(v5 + 24) + 2LL * *(__int16 *)(*(_QWORD *)(v5 + 16) + 2 * v6));
    if ( !Buffer )
    {
      goto LABEL_14;
    }
    goto LABEL_13;
  }
  return 0LL;
}
