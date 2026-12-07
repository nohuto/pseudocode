/*
 * XREFs of ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 * Callees:
 *     _invalid_parameter_noinfo
 *     memcmp_0
 */

unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::LowerBound(
        wil::details_abi::RawUsageIndex *this,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        void *a4,
        size_t Size)
{
  wil::details_abi::RawUsageIndex *v6; // rdx
  __int64 v7; // rcx
  unsigned __int16 v9; // r14
  char v10; // r8
  unsigned __int8 *v11; // rbx
  unsigned __int16 v12; // ax
  unsigned __int8 *v13; // rsi
  int v14; // ecx
  bool v15; // cc
  unsigned __int64 v16; // r15
  char v18; // [rsp+20h] [rbp-78h]
  unsigned __int16 v19; // [rsp+22h] [rbp-76h]
  unsigned __int8 *v20; // [rsp+28h] [rbp-70h]

  v6 = this;
  v7 = *((unsigned __int16 *)this + 3);
  v19 = v7;
  v9 = 0;
  v10 = *((_BYTE *)v6 + 8);
  v18 = v10;
  v20 = 0LL;
  while ( a3 )
  {
    v16 = *((_QWORD *)v6 + 4);
    v13 = &a2[*((_QWORD *)v6 + 2) * (a3 >> 1)];
    if ( v10 == 1 )
    {
      v11 = v13 + 2;
    }
    else
    {
      if ( v10 != 2 )
      {
        v11 = &a2[*((_QWORD *)v6 + 2) * (a3 >> 1)];
        goto LABEL_6;
      }
      v11 = v13 + 4;
    }
    if ( (unsigned __int64)v11 > v16 )
    {
      goto LABEL_23;
    }
    if ( !v13 )
    {
      *(_DWORD *)_o__errno(v7) = 22;
      invalid_parameter_noinfo();
      v7 = v19;
    }
LABEL_6:
    v9 = v7;
    if ( (_WORD)v7 )
    {
      v12 = v7;
    }
    else
    {
      if ( (unsigned __int64)(v11 + 2) > v16 )
      {
        goto LABEL_23;
      }
      if ( v11 )
      {
        v12 = *(_WORD *)v11;
        v9 = *(_WORD *)v11;
      }
      else
      {
        v9 = 0;
        *(_DWORD *)_o__errno(v7) = 22;
        invalid_parameter_noinfo();
        v12 = 0;
      }
      v11 += 2;
    }
    if ( (unsigned __int64)&v11[v12] <= v16 )
    {
      v20 = v11;
      v13 = &v11[v12];
      goto LABEL_10;
    }
LABEL_23:
    v11 = v20;
LABEL_10:
    if ( Size == v9 )
    {
      v14 = memcmp_0(a4, v11, Size);
    }
    else
    {
      v14 = Size - v9;
    }
    if ( v14 > 0 )
    {
      a3 += -1LL - (a3 >> 1);
    }
    else
    {
      a3 >>= 1;
    }
    v6 = this;
    v15 = v14 <= 0;
    v7 = v19;
    v10 = v18;
    if ( v15 )
    {
      v13 = a2;
    }
    a2 = v13;
  }
  return a2;
}
