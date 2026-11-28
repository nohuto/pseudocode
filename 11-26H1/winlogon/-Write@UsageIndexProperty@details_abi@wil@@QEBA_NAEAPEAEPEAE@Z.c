/*
 * XREFs of ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x140035800
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x140026850 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     memcpy_s @ 0x14004D92C (memcpy_s.c)
 *     _invalid_parameter_noinfo @ 0x1400568D2 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

char __fastcall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        char **a2,
        char *a3,
        __int64 a4)
{
  char *v6; // rcx
  char v8; // al
  char *v9; // rdi
  size_t v10; // rsi
  unsigned __int8 *v12; // rbp
  __int64 v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int16 Source; // [rsp+40h] [rbp+8h] BYREF

  v6 = *a2;
  v8 = *((_BYTE *)this + 2);
  if ( v8 == 1 )
  {
    v9 = v6 + 2;
    if ( v6 + 2 > a3 )
      return 0;
    Source = *((_WORD *)this + 2);
    memcpy_s(v6, 2uLL, &Source, 2uLL);
  }
  else if ( v8 == 2 )
  {
    v9 = v6 + 4;
    if ( v6 + 4 > a3 )
      return 0;
    memcpy_s(v6, 4uLL, (char *)this + 4, 4uLL);
  }
  else
  {
    v9 = *a2;
  }
  if ( !*(_WORD *)this )
  {
    if ( v9 + 2 > a3 )
      return 0;
    memcpy_s(v9, a3 - v9, (char *)this + 8, 2uLL);
    v9 += 2;
  }
  v10 = *((unsigned __int16 *)this + 4);
  if ( &v9[v10] <= a3 )
  {
    if ( (_WORD)v10 )
    {
      if ( v9 )
      {
        v12 = (unsigned __int8 *)(a3 - v9);
        v13 = *((_QWORD *)this + 3);
        if ( !v13 || (unsigned __int64)v12 < v10 )
        {
          memset_0(v9, 0, (size_t)v12);
          if ( v13 )
          {
            if ( (unsigned __int64)v12 >= v10 )
              goto LABEL_7;
            *(_DWORD *)_o__errno(v15, v14, v16, v17) = 34;
          }
          else
          {
            *(_DWORD *)_o__errno(v15, v14, v16, v17) = 22;
          }
          invalid_parameter_noinfo();
          goto LABEL_7;
        }
        memcpy_0(v9, *((const void **)this + 3), v10);
      }
      else
      {
        *(_DWORD *)_o__errno(v6, a2, a3, a4) = 22;
        invalid_parameter_noinfo();
      }
    }
LABEL_7:
    *a2 = &v9[*((unsigned __int16 *)this + 4)];
    return 1;
  }
  return 0;
}
