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

bool __fastcall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char v3; // al
  _WORD *v5; // r8
  _WORD *v8; // rbx
  unsigned __int64 v9; // rsi
  __int64 v10; // r14
  unsigned __int8 *v11; // rdi
  bool result; // al
  _DWORD *v13; // rax

  v3 = *((_BYTE *)this + 2);
  v5 = *a2;
  if ( v3 == 1 )
  {
    v8 = v5 + 1;
    if ( v5 + 1 > (_WORD *)a3 )
    {
      return 0;
    }
    if ( v5 )
    {
      *v5 = *((_WORD *)this + 2);
      goto LABEL_4;
    }
    goto LABEL_22;
  }
  if ( v3 == 2 )
  {
    v8 = v5 + 2;
    if ( v5 + 2 > (_WORD *)a3 )
    {
      return 0;
    }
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
    *(_DWORD *)_o__errno(this) = 22;
    invalid_parameter_noinfo();
    goto LABEL_4;
  }
  v8 = *a2;
LABEL_4:
  if ( !*(_WORD *)this )
  {
    if ( v8 + 1 > (_WORD *)a3 )
    {
      return 0;
    }
    memcpy_s(v8, a3 - (unsigned __int8 *)v8, (char *)this + 8, 2uLL);
    ++v8;
  }
  v9 = *((unsigned __int16 *)this + 4);
  if ( (unsigned __int8 *)((char *)v8 + v9) <= a3 )
  {
    if ( (_WORD)v9 )
    {
      if ( !v8 )
      {
        goto LABEL_12;
      }
      v10 = *((_QWORD *)this + 3);
      v11 = (unsigned __int8 *)(a3 - (unsigned __int8 *)v8);
      if ( v10 && (unsigned __int64)v11 >= v9 )
      {
        memcpy_0(v8, *((const void **)this + 3), *((unsigned __int16 *)this + 4));
        goto LABEL_11;
      }
      memset_0(v8, 0, (size_t)v11);
      if ( v10 )
      {
        if ( (unsigned __int64)v11 >= v9 )
        {
          goto LABEL_11;
        }
        *(_DWORD *)_o__errno(this) = 34;
      }
      else
      {
LABEL_12:
        *(_DWORD *)_o__errno(this) = 22;
      }
      invalid_parameter_noinfo();
    }
LABEL_11:
    result = 1;
    *a2 = (unsigned __int8 *)v8 + *((unsigned __int16 *)this + 4);
    return result;
  }
  return 0;
}
