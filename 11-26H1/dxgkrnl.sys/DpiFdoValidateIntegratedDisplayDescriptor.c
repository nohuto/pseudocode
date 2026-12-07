/*
 * XREFs of DpiFdoValidateIntegratedDisplayDescriptor
 * Callers:
 *     DpiQueryIntegratedDescriptorWrapper
 * Callees:
 *     DpiFdoValidateDxgkColorimetry
 *     DpiIsValidEdid
 */

__int64 __fastcall DpiFdoValidateIntegratedDisplayDescriptor(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rdi
  __int64 v4; // rbx
  unsigned int v6; // eax
  char v7; // al

  v2 = *(unsigned int **)(a2 + 104);
  v4 = *(unsigned int *)(a2 + 24);
  if ( *v2 < 0x10 )
  {
    v6 = v2[16];
    if ( v6 < 0x1000 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 4032) + 3116LL) != 2300 || *(_DWORD *)(a1 + 1124) != 1297040209)
        && (int)DpiFdoValidateDxgkColorimetry(v2 + 17, v4) < 0 )
      {
        return 3221225485LL;
      }
      if ( (unsigned __int8)(*((_BYTE *)v2 + 120) - 1) > 3u )
      {
        WdLogSingleEntry3(2LL, *((unsigned __int8 *)v2 + 120), v4, 3LL);
        WdLogGlobalForLineNumber = 865;
        return 3221225485LL;
      }
      if ( (unsigned __int8)(*((_BYTE *)v2 + 121) - 1) > 4u )
      {
        WdLogSingleEntry3(2LL, *((unsigned __int8 *)v2 + 121), v4, 4LL);
        WdLogGlobalForLineNumber = 875;
        return 3221225485LL;
      }
      if ( *((_BYTE *)v2 + 122) <= 0x10u )
      {
        v7 = *((_BYTE *)v2 + 123);
        if ( v7 == 1 )
        {
          if ( *(_WORD *)(a2 + 94) < 0x80u || !DpiIsValidEdid(*(_QWORD *)(a2 + 112)) )
          {
            WdLogSingleEntry2(2LL, v4, 8LL);
            WdLogGlobalForLineNumber = 907;
            return 3221225485LL;
          }
        }
        else if ( v7 != 2 )
        {
          WdLogSingleEntry3(2LL, *((unsigned __int8 *)v2 + 123), v4, 6LL);
          WdLogGlobalForLineNumber = 920;
          return 3221225485LL;
        }
        if ( (v2[16] & 0x200) == 0 || *(_BYTE *)(a1 + 2719) || *(_BYTE *)(a1 + 2716) )
        {
          return 0LL;
        }
        WdLogSingleEntry2(2LL, v4, 10LL);
        WdLogGlobalForLineNumber = 930;
      }
      else
      {
        WdLogSingleEntry4(2LL, *((unsigned __int8 *)v2 + 122), 16LL, v4, 5LL);
        WdLogGlobalForLineNumber = 890;
      }
    }
    else
    {
      WdLogSingleEntry3(2LL, (unsigned __int64)v6 >> 12, v4, 2LL);
      WdLogGlobalForLineNumber = 825;
    }
  }
  else
  {
    WdLogSingleEntry3(2LL, (unsigned __int64)*v2 >> 4, (unsigned int)v4, 1LL);
    WdLogGlobalForLineNumber = 816;
  }
  return 3221225485LL;
}
