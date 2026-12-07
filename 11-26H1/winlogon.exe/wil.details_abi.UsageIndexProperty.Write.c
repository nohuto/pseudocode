/*
 * XREFs of ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 * Callees:
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memcpy_s
 *     memset_0
 */

char __fastcall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        char **a2,
        char *a3)
{
  char *v5; // rcx
  char v7; // al
  char *v8; // rdi
  size_t v9; // rsi
  unsigned __int8 *v11; // rbp
  __int64 v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int16 Source; // [rsp+40h] [rbp+8h] BYREF

  v5 = *a2;
  v7 = *((_BYTE *)this + 2);
  if ( v7 == 1 )
  {
    v8 = v5 + 2;
    if ( v5 + 2 > a3 )
    {
      return 0;
    }
    Source = *((_WORD *)this + 2);
    memcpy_s(v5, 2uLL, &Source, 2uLL);
  }
  else if ( v7 == 2 )
  {
    v8 = v5 + 4;
    if ( v5 + 4 > a3 )
    {
      return 0;
    }
    memcpy_s(v5, 4uLL, (char *)this + 4, 4uLL);
  }
  else
  {
    v8 = *a2;
  }
  if ( !*(_WORD *)this )
  {
    if ( v8 + 2 > a3 )
    {
      return 0;
    }
    memcpy_s(v8, a3 - v8, (char *)this + 8, 2uLL);
    v8 += 2;
  }
  v9 = *((unsigned __int16 *)this + 4);
  if ( &v8[v9] <= a3 )
  {
    if ( (_WORD)v9 )
    {
      if ( v8 )
      {
        v11 = (unsigned __int8 *)(a3 - v8);
        v12 = *((_QWORD *)this + 3);
        if ( !v12 || (unsigned __int64)v11 < v9 )
        {
          memset_0(v8, 0, (size_t)v11);
          if ( v12 )
          {
            if ( (unsigned __int64)v11 >= v9 )
            {
              goto LABEL_7;
            }
            *(_DWORD *)_o__errno(v14, v13) = 34;
          }
          else
          {
            *(_DWORD *)_o__errno(v14, v13) = 22;
          }
          invalid_parameter_noinfo();
          goto LABEL_7;
        }
        memcpy_0(v8, *((const void **)this + 3), v9);
      }
      else
      {
        *(_DWORD *)_o__errno(v5, a2) = 22;
        invalid_parameter_noinfo();
      }
    }
LABEL_7:
    *a2 = &v8[*((unsigned __int16 *)this + 4)];
    return 1;
  }
  return 0;
}
