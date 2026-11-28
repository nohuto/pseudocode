/*
 * XREFs of ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x180101698
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180101004 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     memcpy_s @ 0x18001B7C8 (memcpy_s.c)
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

bool __fastcall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char v3; // al
  unsigned __int8 *v5; // r8
  unsigned __int8 *v8; // rbx
  unsigned __int64 v9; // rsi
  __int64 v10; // r14
  unsigned __int8 *v11; // rdi
  bool result; // al
  _DWORD *v13; // rax

  v3 = *((_BYTE *)this + 2);
  v5 = *a2;
  if ( v3 == 1 )
  {
    v8 = v5 + 2;
    if ( v5 + 2 > a3 )
      return 0;
    if ( v5 )
    {
      *(_WORD *)v5 = *((_WORD *)this + 2);
      goto LABEL_4;
    }
    goto LABEL_22;
  }
  if ( v3 == 2 )
  {
    v8 = v5 + 4;
    if ( v5 + 4 > a3 )
      return 0;
    if ( v5 )
    {
      v13 = (_DWORD *)((char *)this + 4);
      if ( this != (wil::details_abi::UsageIndexProperty *)-4LL )
      {
        *(_DWORD *)v5 = *v13;
        goto LABEL_4;
      }
      *(_DWORD *)v5 = (_DWORD)v13;
    }
LABEL_22:
    *(_DWORD *)_o__errno(this, a2, v5) = 22;
    invalid_parameter_noinfo();
    goto LABEL_4;
  }
  v8 = *a2;
LABEL_4:
  if ( !*(_WORD *)this )
  {
    if ( v8 + 2 > a3 )
      return 0;
    memcpy_s(v8, a3 - v8, (char *)this + 8, 2uLL);
    v8 += 2;
  }
  v9 = *((unsigned __int16 *)this + 4);
  if ( &v8[v9] <= a3 )
  {
    if ( (_WORD)v9 )
    {
      if ( !v8 )
        goto LABEL_12;
      v10 = *((_QWORD *)this + 3);
      v11 = (unsigned __int8 *)(a3 - v8);
      if ( v10 && (unsigned __int64)v11 >= v9 )
      {
        memcpy_0(v8, *((const void **)this + 3), *((unsigned __int16 *)this + 4));
        goto LABEL_11;
      }
      memset_0(v8, 0, (size_t)v11);
      if ( v10 )
      {
        if ( (unsigned __int64)v11 >= v9 )
          goto LABEL_11;
        *(_DWORD *)_o__errno(this, a2, v5) = 34;
      }
      else
      {
LABEL_12:
        *(_DWORD *)_o__errno(this, a2, v5) = 22;
      }
      invalid_parameter_noinfo();
    }
LABEL_11:
    result = 1;
    *a2 = &v8[*((unsigned __int16 *)this + 4)];
    return result;
  }
  return 0;
}
